#ifndef CLOSEMOLDSTATE_H
#define CLOSEMOLDSTATE_H

#include "State.h"
#include "StateMachine.h"
#include "Process.h"
#include "stepper_motor/StepperHandler.h"


// Define a concrete state class
class CloseMoldState : public State {
public:
  bool kalipKapali = false;

  void setNextState(State* state) override;
  void enter() override;
  void update() override;
  void exit() override;

};

#endif 