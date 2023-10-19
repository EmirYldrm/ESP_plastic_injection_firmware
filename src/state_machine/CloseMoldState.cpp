#include "CloseMoldState.h"
#include "FillMillState.h"

void CloseMoldState::setNextState(State* state) {

  nextState = state;
  return;
}


void CloseMoldState::enter() {

  Serial.println("CLOSE MOLD STATE");

  //moveStepperToPosition('k', -islem.getKalipAdim(), 8000.0f, 8000.0f);
  moveStepper(KALIP_MOTOR,-islem.getKalipAdim(), 6000.0f, 6000.0f);
  /*kalipKapali = false;
  */



}

void CloseMoldState::update() {

  //Serial.println("close update()");
  
  // Eger kalıp motoru istenen uzaklığa gitmişse sonraki aşamaya geç
  // Interruptu kapatma çünkü helezon dolum işlemi devam ediyor olabilir.


    StateMachine::getInstance().setState(nextState);
  
 
}

void CloseMoldState::exit() {
  // Logic for the FillMill state
  // This state can perform its tasks and transition to the next state if necessary
  // For example:
  // Move stepper motors, control sensors, etc.

  // Transition to the next state
  //StateMachine::getInstance().setState(nextState);
}

