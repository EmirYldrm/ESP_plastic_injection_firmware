#include "OpenMoldState.h"
#include "PartCoolingState.h"

void OpenMoldState::setNextState(State *state)
{
  nextState = state;
}

void OpenMoldState::enter()
{
  
    Serial.println("OPEN STATE ");

    moveStepperToPosition('k', (islem.getKalipAdim() - DISI_MESAFE), 8000.0f, 7000.0f);
    startMoving();
}

void OpenMoldState::update() {

  StateMachine::getInstance().setState(nextState);
}

void OpenMoldState::exit() {

}

