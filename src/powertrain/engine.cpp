#include "powertrain/engine.hpp"

namespace Powertrain {

void Engine::update(double dt) {
	throttleBody.update(dt);
}

}
