#include "powertrain/cabin/pedals.hpp"
#include "powertrain/car.hpp"
#include <algorithm>

namespace Powertrain::Cabin {

void Pedals::setTargetThrottle(double target) {
	throttle_target_ = std::clamp(target, 0.0, 1.0);
}

void Pedals::setTargetBrake(double target) {
	brake_target_ = std::clamp(target, 0.0, 1.0);
}

void Pedals::setTargetClutch(double target) {
	clutch_target_ = std::clamp(target, 0.0, 1.0);
}

void Pedals::update(Car& car, double dt) {
	throttle_ = std::clamp(throttle_, 0.0, 1.0);
	brake_ = std::clamp(brake_, 0.0, 1.0);
	clutch_ = std::clamp(clutch_, 0.0, 1.0);

	throttle_ += (throttle_target_ - throttle_) * throttleResponse * dt;
	brake_ += (brake_target_ - brake_) * brakeResponse * dt;
	clutch_ += (clutch_target_ - clutch_) * clutchResponse * dt;
}

double Pedals::getThrottle() const {
	return throttle_;
}

double Pedals::getBrake() const {
	return brake_;
}

double Pedals::getClutch() const {
	return clutch_;
}

}
