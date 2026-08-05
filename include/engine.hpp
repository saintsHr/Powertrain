#pragma once

#include "intake.hpp"

class Engine {
public:
	ThrottleBody throttleBody;

	void update(float dt);
};