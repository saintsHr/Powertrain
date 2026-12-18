#pragma once

namespace Powertrain {

class Car;

}

namespace Powertrain::Intake {

class ThrottleBody {
public:
	double minimumOpening = 0.06; // 0.00 -> 1.00 (0% -> 100%)
	double opening = minimumOpening;  // 0.00 -> 1.00 (0% -> 100%)
	double response = 1.2;
	double diameter = 40.0; // mm

	double getMaxFlow();

	void update(Car& car, double dt);

private:
	double opening_target_ = 0.0;
};

}
