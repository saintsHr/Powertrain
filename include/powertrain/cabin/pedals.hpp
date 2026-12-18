#pragma once


namespace Powertrain {

class Car;

}

namespace Powertrain::Cabin {

class Pedals {
public:
	double throttleResponse = 0.2;
	double brakeResponse = 0.2;
	double clutchResponse = 0.2;

	void setTargetThrottle(double target);
	void setTargetBrake(double target);
	void setTargetClutch(double target);

	void update(Car& car, double dt);

	double getThrottle() const;
	double getBrake() const;
	double getClutch() const;
private:
	double throttle_ = 0.0;
	double throttle_target_ = 0.0;

	double brake_ = 0.0;
	double brake_target_ = 0.0;

	double clutch_ = 0.0;
	double clutch_target_ = 0.0;
};

}
