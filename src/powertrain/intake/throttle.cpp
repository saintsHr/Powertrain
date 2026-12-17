#include "powertrain/intake/throttle.hpp"
#include <algorithm>

namespace Powertrain::Intake {

void ThrottleBody::setOpeningTarget(double opening) {
	opening_target_ = std::clamp(opening, minimumOpening, 1.0);
}

double ThrottleBody::getOpening() {
	return opening_;
}

void ThrottleBody::update(double dt) {
	opening_ = std::clamp(opening_, minimumOpening, 1.0);
	opening_ += (opening_target_ - opening_) * response * dt;
}

}
