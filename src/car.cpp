#include "car.hpp"

void Car::update(float dt) {
    pedals.update(dt);

    engine.throttleBody.setOpeningTarget(pedals.getThrottle());

    engine.update(dt);
}