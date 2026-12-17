#pragma once

#include "powertrain/intake/throttle.hpp"

namespace Powertrain {

class Engine {
public:
	Intake::ThrottleBody throttleBody;

	void update(double dt);
};

}
