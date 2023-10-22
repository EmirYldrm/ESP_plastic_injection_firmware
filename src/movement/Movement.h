#ifndef MOVEMENT_H
#define MOVEMENT_H

#include <AccelStepper.h>

class Movement {
public:
    Movement(AccelStepper& motor, long steps, float speed, float acceleration);
    Movement(AccelStepper& motor, AccelStepper& motor2, long steps, float speed, float speed2, float acceleration);
    void start();
    void update();
    void updateConstantSpeed();
    void pause();
    void resume();
    bool isPaused() const;
    bool isCompleted() const;
    Movement* getNextMovement() const;
    void setNextMovement(Movement* next);

private:
    AccelStepper& motor_;
    AccelStepper& motor2_;
    long totalSteps_;
    float speed_;
    float speed2_;
    float acceleration_;
    bool completed_;
    bool paused_;
    Movement* nextMovement_;
};

#endif
