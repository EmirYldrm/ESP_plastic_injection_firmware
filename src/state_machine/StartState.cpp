#include "StartState.h"

#define HOME_DISTANCE 11341 // SIFIRLAMADAN SONRA GİDECEĞİ ADIM SAYİSİ

void StartState::setNextState(State *state)
{
    
  nextState = state;
  return;
}

void StartState::enter()
{
    Serial.println("start enter fonksiyonu");

    homedFlag = false;
    
    
    // Error değeri 20'den büyükse beklemeye devam ediyoruz.
    /*if(abs(intervalTemp) > 20){
        Serial.println("Sicaklik istenen aralikta degil");
        StateMachine::getInstance().setState(new IdleState);
    }*/

    
    
    
   // moveStepperToPosition('k', (islem.getKalipAdim()- HOME_DISTANCE), 5000.0f, 3000.0f);
    moveStepper(KALIP_MOTOR,(islem.getKalipAdim()- HOME_DISTANCE), 5000.0f, 3000.0f);
    delay(50);
    
    homedFlag = true;

}


void StartState::update()
{   
    StateMachine::getInstance().setState(nextState);
}

void StartState::exit()
{
}
