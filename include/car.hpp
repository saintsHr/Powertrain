#pragma once

#include "engine.hpp"
#include "pedals.hpp"

class Car {
public:
	void update(float dt);

	Pedals pedals;
	Engine engine;
};