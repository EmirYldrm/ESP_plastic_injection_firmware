#ifndef TOGETHERSTATE_H
#define TOGETHERSTATE_H

#include "State.h"
#include "StateMachine.h"
#include "Process.h"
#include "stepper_motor/StepperHandler.h"

// Define a concrete state class
class TogetherState : public State {
public:
  void setNextState(State* state) override;
  void enter() override;
  void update() override;
  void exit() override;
};

#endif 