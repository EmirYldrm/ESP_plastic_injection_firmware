#include "Movement.h"

Movement::Movement(AccelStepper& motor, AccelStepper& motor2, long steps, float speed, float speed2, float acceleration)
    : motor_(motor), motor2_(motor2), totalSteps_(steps), speed_(speed), speed2_(speed2), acceleration_(acceleration), completed_(false), paused_(false) {
}

Movement::Movement(AccelStepper& motor, long steps, float speed, float acceleration)
    : motor_(motor), motor2_(motor), totalSteps_(steps), speed_(speed), acceleration_(acceleration), completed_(false), paused_(false) {
}

void Movement::start() {
    motor_.setMaxSpeed(speed_);
    motor_.setAcceleration(acceleration_);
    motor_.move(totalSteps_);

    motor2_.setMaxSpeed(speed2_);
    motor2_.setAcceleration(acceleration_);
    completed_ = false;
}

void Movement::update() {
    if (!completed_ && !paused_) {
        motor_.run();
        if (motor_.distanceToGo() == 0) {
            completed_ = true;
        }
    }
}
void Movement::updateConstantSpeed(){
    if (!completed_ && !paused_) {
        motor_.setSpeed(speed_);
        motor2_.setSpeed(speed2_);
        motor_.runSpeed();
        motor2_.runSpeed();
        if (motor_.distanceToGo() == 0) {
            completed_ = true;
        }
    }
}

void Movement::pause() {
    motor_.stop();
    paused_ = true;
}

void Movement::resume() {
    motor_.move(motor_.distanceToGo());
    paused_ = false;
}

bool Movement::isPaused() const {
    return paused_;
}

bool Movement::isCompleted() const {
    return completed_;
}

Movement* Movement::getNextMovement() const {
    return nextMovement_;
}

void Movement::setNextMovement(Movement* next) {
    nextMovement_ = next;
}
