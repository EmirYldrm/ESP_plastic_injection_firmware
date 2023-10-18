#ifndef STARTSTATE_H
#define STARTSTATE_H

#include "IdleState.h"
#include "FillMillState.h"
#include "State.h"
#include "StateMachine.h"
#include "Process.h"
#include "stepper_motor/StepperHandler.h"



// Define a concrete state class
class StartState : public State {
public:

  bool homedFlag = false;

  void setNextState(State* state) override;
  void enter() override;
  void update() override;
  void exit() override;
};

#endif 