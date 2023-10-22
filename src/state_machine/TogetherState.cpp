#include "TogetherState.h"
#include "PartCoolingState.h"
#include "state_machine/OpenMoldState.h"
#include "state_machine/PartCoolingState.h"
#include "state_machine/FillMillState.h"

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
    togetherMovement(islem.getdolumHiz(), islem.getParcaHacim(), islem.getdolumHiz() * islem.getEnjeksiyonHelezonFactor(), 8000.0f, (islem.getKalipAdim() - DISI_MESAFE), islem.getSogutmaSuresi());
    Serial.println("Together state bitti");
}

void TogetherState::update()
{
    StateMachine::getInstance().setState(nextState);
}

void TogetherState::exit()
{
}