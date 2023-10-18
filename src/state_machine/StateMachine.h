#ifndef STATEMACHINE_H
#define STATEMACHINE_H

#include "State.h"
#include <Arduino.h>

#define STATE_MACHINE_INTERVAL 500



// Define the context class that manages the state machine
class StateMachine {
private:
  State* currentState;
  State* abordState;
  State* idleState;
  long stateInterval = 0;

  boolean isPaused = false;

public:
  static StateMachine& getInstance();

  void setState(State* newState);
  State* getState();

  void setPaused(boolean pause);
  boolean getPaused();

  // üretimde sıkıntılı bir durumla karşılaşılırda abord state dönülerek 
  //  işlem durdurulacaks
  void setAbordState(State* State);
  State* getAbordState();

 // process iptal edildiğinde kendi idle durumuna dönecek başlatılmak isteniyorsa tekrardan başlatılacak.
  void setIdleState(State* State);
  State* getIdleState();

  void update();

private:
  static StateMachine instance;

  StateMachine();
  StateMachine(const StateMachine&) = delete;
  StateMachine& operator=(const StateMachine&) = delete;
};



#endif
