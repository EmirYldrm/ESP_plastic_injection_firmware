#include "IdleState.h"
//#include "FillMillState.h"

void IdleState::setNextState(State* state) {

  nextState = state;
  return;
}


void IdleState::enter() {

  // sonraki adim start state olarak eklendi.
  //StartState startState;
  //this->setNextState(&startState);


}

void IdleState::update() {
  if(isStartCommandRecieved){
    Serial.println("Idle state bitti devam ediliyor.");
    StateMachine::getInstance().setState(nextState);
  }
  Serial.println("idle state içinde");
  delay(499);
}

void IdleState::exit() {
  // Logic for the FillMill state
  // This state can perform its tasks and transition to the next state if necessary
  // For example:
  // Move stepper motors, control sensors, etc.

  // Transition to the next state
  //StateMachine::getInstance().setState(nextState);
}

