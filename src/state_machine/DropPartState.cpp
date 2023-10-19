#include "DropPartState.h"

void DropPartState::setNextState(State *state)
{
    nextState = state;
}

void DropPartState::enter()
{
    Serial.print("DROP PART STATE ");

    for(int i = 0; i < islem.getParcaDusurme(); i++){
       // moveStepperToPosition('k', islem.getPinUzunluk(), 7000.0f, 15000.0f);
        moveStepper(KALIP_MOTOR, islem.getPinUzunluk(), 6000.0f, 15000.0f);
       // moveStepperToPosition('k', -islem.getPinUzunluk(), 7000.0f, 15000.0f);
        moveStepper(KALIP_MOTOR, -islem.getPinUzunluk(), 6000.0f, 15000.0f);
    }
    
    islem.uretilenSayi++;

    if(islem.getHedefSayi() <= islem.uretilenSayi){
        Serial.println("process hedefine ulasti. Tekrardan baslatin");
        StateMachine::getInstance().setState(StateMachine::getInstance().getIdleState());
    }

    Serial.println(islem.uretilenSayi);

    

}

void DropPartState::update()
{
    StateMachine::getInstance().setState(nextState);
}

void DropPartState::exit()
{
}
