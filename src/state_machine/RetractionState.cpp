#include "RetractionState.h"

void RetractionState::setNextState(State *state)
{
  nextState = state;
}


void RetractionState::enter()
{
  Serial.print("RETRUCTION STATE ");
  
  moveStepperToPosition('e', islem.getRetruction(), 7000.0f, 7000.0f);
  startMoving();


}

void RetractionState::update() {

    StateMachine::getInstance().setState(nextState);
  
}

void RetractionState::exit() {

}