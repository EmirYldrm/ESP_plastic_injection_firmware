#ifndef PARTCOOLINGSTATE_H
#define PARTCOOLINGSTATE_H

#define DISI_MESAFE 11341

#include "State.h"
#include "StateMachine.h"
#include "Process.h"
#include "stepper_motor/StepperHandler.h"


// Define a concrete state class
class PartCoolingState : public State {
public:
  void setNextState(State* state) override;
  void enter() override;
  void update() override;
  void exit() override;
};

#endif 