#include "TogetherState.h"
#include "PartCoolingState.h"
#include "state_machine/OpenMoldState.h"
#include "state_machine/PartCoolingState.h"
#include "state_machine/FillMillState.h"
#include "movement/Movement.h"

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
    closeMold.setNextMovement(NULL);

    processAllMovements(fillMill, openMold);


    Serial.println("Together state bitti");
}

void TogetherState::update()
{
    StateMachine::getInstance().setState(nextState);
}

void TogetherState::exit()
{
}