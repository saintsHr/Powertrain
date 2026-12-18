#include "powertrain/intake/manifold.hpp"
#include "powertrain/ambient.hpp"
#include "powertrain/car.hpp"
#include <algorithm>
#include <cmath>
#include <iostream>

namespace Powertrain::Intake {

Manifold::Manifold() {
    airMass = get_initial_air_mass_();
    pressure = get_initial_pressure_();
}

void Manifold::update(Car& car, double dt) {
    double airIn = get_air_in_(
        car.engine.throttleBody.opening,
        car.engine.throttleBody.getMaxFlow()
    ); // Kg/s
    double airOut = 0.0; // Kg/s

    airMass += (airIn - airOut) * dt;
    airMass = std::max(airMass, 0.0);

    pressure = get_pressure_();
}

double Manifold::get_pressure_() {
    double p = airMass * Ambient::AIR_R * temperature / (volume / 1000.0);
    if (p <= 0.0) p = 0.0;

    return p; // Pa
}

double Manifold::get_initial_pressure_() {
    double p = get_initial_air_mass_() * Ambient::AIR_R * temperature / (volume / 1000.0);
    if (p <= 0.0) p = 0.0;

    return p; // Pa
}

double Manifold::get_initial_air_mass_() {
    double am = Ambient::PRESSURE * (volume / 1000.0) / (Ambient::AIR_R * temperature);
    if (am <= 0.0) am = 0.0;

    return am; // Kg
}

double Manifold::get_air_in_(double throttle, double maxFlow) {
    double pressureRatio = pressure / Ambient::PRESSURE;
    double pressureDiff = std::max(0.0, 1.0 - pressureRatio);

    return maxFlow * throttle * std::sqrt(pressureDiff); // Kg/s
}

}
