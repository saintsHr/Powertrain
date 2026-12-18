#include "powertrain/engine.hpp"
#include "powertrain/car.hpp"

namespace Powertrain {

void Engine::update(Car& car, double dt) {
	throttleBody.update(car, dt);
	manifold.update(car, dt);
}

}
