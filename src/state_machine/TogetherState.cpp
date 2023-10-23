#include "TogetherState.h"
#include "PartCoolingState.h"
#include "state_machine/OpenMoldState.h"
#include "state_machine/PartCoolingState.h"
#include "state_machine/FillMillState.h"


void TogetherState::processAllMovements2(Movement& mov1, Movement& mov2) {
  Movement* current1 = &mov1;
  Movement* current2 = &mov2;
   current1->start();
   current2->start();
  while (current1 || current2) {
      if (current1) {
         
          if (!current1->isCompleted()) {
              current1->updateConstantSpeed();
          } else {
              current1 = current1->getNextMovement();
              if(current1){
                current1->start();
              }
          }
      }
      
      if (current2) {
          
          if (!current2->isCompleted()) {
              current2->update();
          } else {
              current2 = current2->getNextMovement();
              if(current2){
                Serial.println("degisti");
                current2->start();
              }
          }
      }
  }
}
void TogetherState::setNextState(State *state)
{
    nextState = state;
}

void TogetherState::enter()
{
    
    /*moveStepperToPosition('e', FLOW_ERROR, 5000.0f, 4000.0f);
    startMoving();*/

    Serial.println("Together state basladi");
    //togetherMovememntBeta(islem.getdolumHiz(), islem.getParcaHacim(), islem.getdolumHiz() * islem.getEnjeksiyonHelezonFactor(), 7000.0f, (islem.getKalipAdim() - DISI_MESAFE), islem.getSogutmaSuresi());
   // togetherMovement(islem.getdolumHiz(), islem.getParcaHacim(), islem.getdolumHiz() * islem.getEnjeksiyonHelezonFactor(), 8000.0f, (islem.getKalipAdim() - DISI_MESAFE), islem.getSogutmaSuresi());
    Movement fillMill(enjeksiyon, helezon, islem.getParcaHacim(), islem.getdolumHiz(), islem.getdolumHiz()* islem.getEnjeksiyonHelezonFactor(), 8000.0f);
    
    Movement openMold(kalip, (islem.getKalipAdim() - DISI_MESAFE), 8000.0f, 8000.0f);
    
    Movement pinAc1(kalip, islem.getPinUzunluk(), 8000.0f, 8000.0f);
    Movement pinKapat1(kalip, -islem.getPinUzunluk(), 8000.0f, 8000.0f);
    Movement pinAc2(kalip, islem.getPinUzunluk(), 8000.0f, 8000.0f);
    Movement pinKapat2(kalip, -islem.getPinUzunluk(), 8000.0f, 8000.0f);
    
    Movement closeMold(kalip, islem.getKalipAdim(), 8000.0f, 8000.0f);

    openMold.setNextMovement(&pinAc1);
    pinAc1.setNextMovement(&pinKapat1);
    pinKapat1.setNextMovement(&pinAc2);
    pinAc2.setNextMovement(&pinKapat2);
    pinKapat2.setNextMovement(&closeMold);
    

    //processAllMovements(fillMill, openMold);
      fillMill.start();
   openMold.start();

   Movement *current1 = &fillMill;
   Movement *current2 = &openMold;
  while (current1 || current2) {
      if (current1) {
         
          if (!current1->isCompleted()) {
              current1->updateConstantSpeed();
          } else {
              current1 = current1->getNextMovement();
              if(current1){
                current1->start();
              }
          }
      }
      
      if (current2) {
          
          if (!current2->isCompleted()) {
              current2->update();
          } else {
              current2 = (current2->getNextMovement());
              if(current2){
                Serial.println("degisti");
                current2->start();
              }
          }
      }
  }


    Serial.println("Together state bitti");
}

void TogetherState::update()
{
    StateMachine::getInstance().setState(nextState);
}

void TogetherState::exit()
{
}