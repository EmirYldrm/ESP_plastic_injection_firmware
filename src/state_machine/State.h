#ifndef STATE_H
#define STATE_H


// Define a concrete state class
class State {
public:
  State * nextState;
  virtual void setNextState(State* State) = 0;
  virtual void enter() = 0;
  virtual void update() = 0;
  virtual void exit() = 0;
};

#endif