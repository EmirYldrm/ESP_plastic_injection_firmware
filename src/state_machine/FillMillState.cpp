#include "FillMillState.h"
#include "CloseMoldState.h"

void FillMillState::setNextState(State* state) {

  nextState = state;
  return;
}

void FillMillState::enter() {

    Serial.println("FILLMILL STATE ");
    delay(10);

  havuzDolumFlag = false;

  // Helezon motoru ile enjeksiyon motoru arasındaki hız 
  // burada güncellenecek.
  
  /*moveStepperToPosition('e', FLOW_ERROR, 5000.0f, 4000.0f);
  startMoving();*/

  // bu fonksiyon startMoving gerekmez çünkü direk havuz dolum işlemi yapar.
  Serial.print("adim = "); Serial.println(islem.getParcaHacim());
  //fillMillMovement(islem.getdolumHiz(), islem.getParcaHacim(), islem.getdolumHiz() * islem.getEnjeksiyonHelezonFactor());
  havuzDolum(islem.getdolumHiz(), islem.getParcaHacim(), islem.getdolumHiz() * islem.getEnjeksiyonHelezonFactor());

  

}

void FillMillState::update() {
  //Serial.println("fill update()");
  

  // Helezon motoru ve Enjeksiyon motoru konuma gitmişse interruptları kapatmadan sonraki state durumuna geç 
  //if (stpr_arr[ENJEKSIYON_MOTOR].movementDone == true && stpr_arr[HELEZON_MOTOR].movementDone == true)


    StateMachine::getInstance().setState(nextState);
  
  
  
}

void FillMillState::exit() {
  // Logic for the FillMill state
  // This state can perform its tasks and transition to the next state if necessary
  // For example:
  // Move stepper motors, control sensors, etc.

  // Transition to the next state
  //Serial.println("exite giriyor abi");
}

void FillMillState::prepareFillMovement()
{

  /*
    Burada oranalar ayarlanarak helezon motoru ile enjeksiyon motorunun aynı sürede bitmesi hedeflenmiştir.
    1.5 ile çarpılmasının sebebi helezon ile enjeksiyon oranının 1.5 katı olamasıdır.
  */


}
