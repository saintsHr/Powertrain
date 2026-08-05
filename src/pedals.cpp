#include "pedals.hpp"
#include <algorithm>

void Pedals::setTargetThrottle(float target) {
	throttle_target_ = std::clamp(target, 0.0f, 1.0f);
}

void Pedals::setTargetBrake(float target) {
	brake_target_ = std::clamp(target, 0.0f, 1.0f);
}

void Pedals::setTargetClutch(float target) {
	clutch_target_ = std::clamp(target, 0.0f, 1.0f);
}

void Pedals::update(float dt) {
	throttle_ = std::clamp(throttle_, 0.0f, 1.0f);
	brake_ = std::clamp(brake_, 0.0f, 1.0f);
	clutch_ = std::clamp(clutch_, 0.0f, 1.0f);

	throttle_ += (throttle_target_ - throttle_) * throttleResponse * dt;
	brake_ += (brake_target_ - brake_) * brakeResponse * dt;
	clutch_ += (clutch_target_ - clutch_) * clutchResponse * dt;
}

float Pedals::getThrottle() const {
	return throttle_;
}

float Pedals::getBrake() const {
	return brake_;
}

float Pedals::getClutch() const {
	return clutch_;
}