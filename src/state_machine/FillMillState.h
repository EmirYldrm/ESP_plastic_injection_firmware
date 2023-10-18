#ifndef FILLMILLSTATE_H
#define FILLMILLSTATE_H

#include "State.h"
#include "StateMachine.h"
#include "Process.h"
#include "stepper_motor/StepperHandler.h"

#define FLOW_ERROR 4256 // 10 mm enjeksiyon geri çekilecek.


// Define a concrete state class
class FillMillState : public State {
public:

  bool havuzDolumFlag = false;

  void setNextState(State* state) override;
  void enter() override;
  void update() override;
  void exit() override;

private:
  void prepareFillMovement();
};

#endif 