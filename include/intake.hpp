#pragma once

class ThrottleBody {
public:
	float minimumOpening = 0.03f;
	float response = 1.2f;

	void setOpeningTarget(float opening);
	float getOpening();

	void update(float dt);
private:
	float opening_ = minimumOpening;
	float opening_target = 0.0f;
};