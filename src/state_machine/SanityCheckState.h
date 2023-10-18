#ifndef SANITYCHECKSTATE_H
#define SANITYCHECKSTATE_H


#include "State.h"
#include "StateMachine.h"
#include "Process.h"
#include "temperature_control/TemperatureControl.h"
#include "temperature_control/TemperatureSensor.h"

extern boolean doorStatus;
extern boolean stopCommand;
extern boolean pauseCommand;
extern boolean continueCommand;

// Define a concrete state class
class SanityChechkState : public State {
public:
  
  void setNextState(State* state) override;
  void enter() override;
  void update() override;
  void exit() override;

private:
  boolean checkTemperatureSanity();  
  boolean checkDoorHasOpened();
  boolean checkProcessCountReached();
  boolean checkCommands();
  void sendErrorCommand();

};

#endif 