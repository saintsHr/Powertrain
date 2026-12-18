#include "powertrain/car.hpp"

namespace Powertrain {

void Car::update(double dt) {
    pedals.update(*this, dt);
    engine.update(*this, dt);
}

}
