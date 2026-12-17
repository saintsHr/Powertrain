#pragma once

namespace Powertrain::Intake {

class ThrottleBody {
public:
	double minimumOpening = 0.03;
	double response = 1.2;

	void setOpeningTarget(double opening);
	double getOpening();

	void update(double dt);

private:
	double opening_ = minimumOpening;
	double opening_target_ = 0.0;
};

}
