#pragma once

class Pedals {
public:
	float throttleResponse = 0.2f;
	float brakeResponse = 0.2f;
	float clutchResponse = 0.2f;

	void setTargetThrottle(float target);
	void setTargetBrake(float target);
	void setTargetClutch(float target);

	void update(float dt);

	float getThrottle() const;
	float getBrake() const;
	float getClutch() const;
private:
	float throttle_ = 0.0f;
	float throttle_target_ = 0.0f;

	float brake_ = 0.0f;
	float brake_target_ = 0.0f;

	float clutch_ = 0.0f;
	float clutch_target_ = 0.0f;
};