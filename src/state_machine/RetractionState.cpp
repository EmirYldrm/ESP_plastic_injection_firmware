#include "RetractionState.h"

void RetractionState::setNextState(State *state)
{
  nextState = state;
}


void RetractionState::enter()
{
  Serial.print("RETRUCTION STATE ");
  

  moveStepper(ENJEKSIYON_MOTOR, islem.getRetruction(), 7000.0f, 7000.0f);

}

void RetractionState::update() {

    StateMachine::getInstance().setState(nextState);
  
}

void RetractionState::exit() {

}