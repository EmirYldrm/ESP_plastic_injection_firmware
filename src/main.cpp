#include <Arduino.h>
#include <HardwareSerial.h>



#ifndef PROCESS_H
  #include "Process.h"
#endif


#ifndef STATEMACHINE_H
  #include "state_machine/StateMachine.h"
#endif

#include "state_machine/CloseMoldState.h"
#include "state_machine/FillMillState.h"
#include "state_machine/IdleState.h"
#include "state_machine/InjectionState.h"
#include "state_machine/PartCoolingState.h"
#include "state_machine/TogetherState.h"
#include "state_machine/DropPartState.h"
#include "state_machine/OpenMoldState.h"
#include "state_machine/RetractionState.h"


#include "serial_commands/SerialCommand.h"
#include "serial_commands/commands.h"

#include "stepper_motor/StepperHandler.h"

// State makinesi instance alınması
StateMachine& stateMachine = StateMachine::getInstance();
StartState startState;
IdleState idleState;
FillMillState fillMillState;
CloseMoldState closeState;
InjectionState injectionState;
PartCoolingState coolingState;
TogetherState togetherState;
DropPartState dropState;
OpenMoldState openState;
RetractionState retractionState;
RetractionState retractionState2;

void setup(){

  Serial.begin(115200);
  
 
  //Serial1.println("e 200000 20000");
  // Kart açıldığında seri haberleşme sağlanana kadar 
  //  bir şey yapma sonra çalışmaya devam et.

  // *** Esp kullanıldığı için belki sıkıntı olabilir. Fakat olursa commands kısmına "R" komutu ekleyerek resetleme işlemi
  // gerçekleştirir ve uygulama tekrardan başlar. Böylelikle uygulama ve kart senkronize olmuş olur.
  while(!Serial.available())  delay(100); 

  Serial.println("Akil\n");
// Init Fonksiyonları


  init_stepper_motors();
  delay(500);

  
  init_commands();

  // State'lerin tanımlanması



/// Together state sonrası
  idleState.setNextState(&startState);
  startState.setNextState(&fillMillState);
  fillMillState.setNextState(&retractionState);
  retractionState.setNextState(&closeState);


  closeState.setNextState(&injectionState);
  //enjeksiyondan sonra retraction yapılıyor
  injectionState.setNextState(&coolingState);
  coolingState.setNextState(&retractionState2);
  retractionState2.setNextState(&togetherState);
  togetherState.setNextState(&dropState);
  dropState.setNextState(&closeState);


  // Başlangıç durumu olarak idle state eklenmesi
  stateMachine.setState(&idleState);
  //stateMachine.setIdleState(&idleState);
  
}

void loop(){
  stateMachine.update();  // Üretim için kullanılan state machine 
 //Serial.println("cmd sonrasi");
  cmd.readSerial(); // Gui tarafından gelen komutları parse eder
 
  //tempUpdate(); // Sıcaklık sensörlerinin okunması ve PID  
                //  parametreleriyle röleleri sürekme için kullanılır
                




}
