#include "PartCoolingState.h"



void PartCoolingState::setNextState(State *state)
{
  nextState = state;
}

void PartCoolingState::enter()
{
    Serial.print("COOLING STATE ");

  moveStepperToPosition('k', DISI_MESAFE, 7000.0f, 7000.0f);
  startMoving();
  

  // together hareketi deneneceği için burası iptal edildi.
  //delay(islem.getSogutmaSuresi() * 1000);

  Serial.println("partSogutma islemi bitti devam");
   
}

void PartCoolingState::update() {

  StateMachine::getInstance().setState(nextState);
}

void PartCoolingState::exit() {
}

