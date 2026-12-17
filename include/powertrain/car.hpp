#pragma once

#include "engine.hpp"
#include "powertrain/cabin/pedals.hpp"

namespace Powertrain {

class Car {
public:
	void update(double dt);

	Cabin::Pedals pedals;

	Engine engine;
};

}
