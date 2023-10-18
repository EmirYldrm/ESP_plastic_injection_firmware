#ifndef IDLESTATE_H
#define IDLESTATE_H

#include "State.h"
#include "StateMachine.h"
#include "StartState.h"
#include "stepper_motor/StepperHandler.h"




// Define a concrete state class
class IdleState : public State {
public:
  bool isStartCommandRecieved = false;

  void setNextState(State* state) override;
  void enter() override;
  void update() override;
  void exit() override;

};

#endif 