#pragma once

#include "powertrain/intake/manifold.hpp"
#include "powertrain/intake/throttle.hpp"

namespace Powertrain {

class Car;

}

namespace Powertrain {

class Engine {
public:
	Intake::ThrottleBody throttleBody;
	Intake::Manifold manifold;

	void update(Car& car, double dt);
};

}
