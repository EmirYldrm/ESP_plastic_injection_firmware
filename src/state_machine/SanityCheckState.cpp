#include "SanityCheckState.h"

boolean doorStatus = false;
boolean stopCommand = false;
boolean pauseCommand = false;
boolean continueCommand = false;

void SanityChechkState::setNextState(State *state)
{
    nextState = state;
}

void SanityChechkState::enter()
{
    
}

void SanityChechkState::update()
{
}

void SanityChechkState::exit()
{
}

boolean SanityChechkState::checkTemperatureSanity()
{
    if(!checkTemperatureRanges())
    // send error command to gui side
    return true;
    
}

boolean SanityChechkState::checkDoorHasOpened()
{
    return boolean();
}

boolean SanityChechkState::checkProcessCountReached()
{
    return boolean();
}

boolean SanityChechkState::checkCommands()
{
    return boolean();
}

void SanityChechkState::sendErrorCommand()
{
}
