#include "InjectionState.h"
#include "state_machine/FillMillState.h"

void InjectionState::setNextState(State *state)
{
  nextState = state;
}


void InjectionState::enter()
{
    Serial.print("INJECTION STATE ");

  delay(10);
  long injectionDistance = islem.getParcaHacim() + islem.getRetruction();

  moveStepperToPosition('e', -injectionDistance, islem.getEnjeksiyonHiz(), islem.getEnjeksiyonHiz()*2);   startMoving();
  //moveStepperConstantSpeed('e', islem.getEnjeksiyonHiz(), injectionDistance);
 
}
void InjectionState::update() {

    StateMachine::getInstance().setState(nextState);
  
}

void InjectionState::exit() {

}