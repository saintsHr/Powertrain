#include "powertrain/car.hpp"

namespace Powertrain {

void Car::update(double dt) {
    pedals.update(dt);

    engine.throttleBody.setOpeningTarget(pedals.getThrottle());

    engine.update(dt);
}

}
