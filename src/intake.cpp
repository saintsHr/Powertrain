#include "intake.hpp"
#include <algorithm>

void ThrottleBody::setOpeningTarget(float opening) {
	opening_target = std::clamp(opening, minimumOpening, 1.0f);
}

float ThrottleBody::getOpening() {
	return opening_;
}

void ThrottleBody::update(float dt) {
	opening_ = std::clamp(opening_, minimumOpening, 1.0f);
	opening_ += (opening_target - opening_) * response * dt;
}