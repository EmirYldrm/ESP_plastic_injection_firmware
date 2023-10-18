#ifndef RETRACTIONSTATE_H
#define RETRACTIONSTATE_H

#include "State.h"
#include "StateMachine.h"
#include "Process.h"
#include "stepper_motor/StepperHandler.h"


#define RETRACTION_USED 
//#undef RETRACTION_USED

// Define a concrete state class
class RetractionState : public State {
public:
  void setNextState(State* state) override;
  void enter() override;
  void update() override;
  void exit() override;
};

#endif 