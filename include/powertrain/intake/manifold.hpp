#pragma once

#include "powertrain/ambient.hpp"

namespace Powertrain {

class Car;

}

namespace Powertrain::Intake {

class Manifold {
public:
    Manifold();

    double volume = 1.8; // L
    double temperature = Powertrain::Ambient::TEMPERATURE; // K
    double airMass = 0.0; // Kg
    double pressure = Powertrain::Ambient::PRESSURE; // Pa

    void update(Car& car, double dt);

private:
    double get_pressure_();

    double get_initial_air_mass_();
    double get_initial_pressure_();

    double get_air_in_(double throttle, double maxFlow);
};

}
