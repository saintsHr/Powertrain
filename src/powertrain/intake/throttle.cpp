#include "powertrain/intake/throttle.hpp"
#include "powertrain/ambient.hpp"
#include "powertrain/car.hpp"
#include <algorithm>
#include <cmath>

namespace Powertrain::Intake {

void ThrottleBody::update(Car& car, double dt) {
    opening_target_ = std::clamp(car.pedals.getThrottle(), minimumOpening, 1.0);

	opening = std::clamp(opening, minimumOpening, 1.0);
	opening += (opening_target_ - opening) * response * dt;
}

double ThrottleBody::getMaxFlow() {
    constexpr double CD = 0.8;
    constexpr double GAMMA = 1.4;

    double diameterM = diameter / 1000.0;
    double area = M_PI * diameterM * diameterM / 4.0;

    double criticalFlow =
        std::sqrt(GAMMA) *
        std::pow(2.0 / (GAMMA + 1.0),
        (GAMMA + 1.0) / (2.0 * (GAMMA - 1.0)));

    return
        CD *
        area *
        Ambient::PRESSURE /
        std::sqrt(Ambient::AIR_R * Ambient::TEMPERATURE) *
        criticalFlow;
}

}
