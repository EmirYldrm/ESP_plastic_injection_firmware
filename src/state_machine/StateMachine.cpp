 #include "StateMachine.h"



// Define the static instance variable


StateMachine& StateMachine::getInstance() {

  static StateMachine instance;

  return instance;
}

StateMachine::StateMachine() : currentState(nullptr) {}

void StateMachine::setState(State* newState) {

  // Exit the current state
  if (currentState != nullptr) {
    currentState->exit();
  }

  // Set the new state
  currentState = newState;

  // Enter the new state
  if (currentState != nullptr) {
    currentState->enter();
  }
}

State *StateMachine::getState()
{
  
  return this->currentState;
}

void StateMachine::setPaused(boolean pause)
{
  this->isPaused = pause;
}

boolean StateMachine::getPaused()
{
  return this->isPaused;
}

// üretim kınmında bir problem olursa önceden belirlenmiş duruma dönülecek.
void StateMachine::setAbordState(State *state)
{
  abordState = state;
}

State *StateMachine::getAbordState()
{
  return abordState;
}

// process iptal edildiğinde tekrardan processin idle durumuna dönmek için tutuyoruz
void StateMachine::setIdleState(State *state)
{
  idleState = state;
}

State *StateMachine::getIdleState()
{
  return idleState;
}


void StateMachine::update() {
  // Update the current state
  if(millis() - stateInterval >= STATE_MACHINE_INTERVAL){  
    //Serial.println("PLASTIC INJECTION"); 
    Serial.println(this->isPaused); 
    if (!(this->isPaused) && currentState != nullptr) {
      currentState->update();
    }else 
     // Serial.println("BEKLEMEDE !");
    stateInterval = millis();
  }
}