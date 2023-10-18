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
    // Hedef ile anlık sıcaklık erroruna bakıyoruz 
    int intervalTemp = (int)(currentTemperature1 - setpoint1);
    
    // Error değeri 20'den büyükse beklemeye devam ediyoruz.
    /*if(abs(intervalTemp) > 20){
        Serial.println("Sicaklik istenen aralikta degil");
        StateMachine::getInstance().setState(new IdleState);
    }*/

    Serial.println("kalip sifirlamasi basladi");
    homeSerialKalip();
    delay(100);
    moveStepperToPosition('k', (islem.getKalipAdim()- HOME_DISTANCE), 5000.0f, 3000.0f);
    startMoving();
    delay(100);
    Serial.println("enjeksiyon sifirlamasi basladi");
    homeSerialEnjeksiyon();
    delay(100);
    
    homedFlag = true;

}


void StartState::update()
{   
    StateMachine::getInstance().setState(nextState);
}

void StartState::exit()
{
}
