#ifndef COMMANDS_H
#define COMMANDS_H


#include "Arduino.h"
#include <string.h>
#include "SerialCommand.h"
#include "state_machine/StateMachine.h"
#include "state_machine/StartState.h"
#include "state_machine/IdleState.h"
#include "SerialStepper.h"


#ifndef TEMPERATURECONTROL_H
  #include "temperature_control/TemperatureControl.h"
#endif

#ifndef PROCESS_H
    #include "Process.h"
#endif

#ifndef STEPPER_H
    #include "stepper.h"
#endif

/* 
     Komutlar satır satır gelecek (both nl & cr) örneğin : "S1 199 \n S2 300 \n S3 244 \b" 
     Komut parametreleri atox() fonksiyonları ile alınacak.
     
*/

extern State* pauseState;

void init_commands();

void moveKalipMotor();
void moveEnjeksiyonMotor();
void homeKalipMotor();
void homeEnjeksiyonMotor();
void setTemp1();
void setTemp2();
void setTemp3();

void setProcessVolume();
void setProcessCount();
void setProcessRate();
void setProcessInjectionSpeed();
void setProcessFillSpeed();
void setProcessMoldMax();
void setProcessFallCount();
void setProcessPinLenght();
void setProcessWaitTime();
void setProcessRetraction();

void beginProcess();
void pauseProcess();
void continueProcess();
void cancelProcess(); 
void resetBoard();
void unrecognized();


#endif