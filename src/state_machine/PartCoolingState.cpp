#include "PartCoolingState.h"



void PartCoolingState::setNextState(State *state)
{
  nextState = state;
}

void PartCoolingState::enter()
{
    Serial.print("COOLING STATE ");


  moveStepper(KALIP_MOTOR, DISI_MESAFE, 8000.0f, 8000.0f);

  // together hareketi deneneceği için burası iptal edildi.
  //delay(islem.getSogutmaSuresi() * 1000);

  Serial.println("partSogutma islemi bitti devam");
   
}

void PartCoolingState::update() {

  StateMachine::getInstance().setState(nextState);
}

void PartCoolingState::exit() {
}

