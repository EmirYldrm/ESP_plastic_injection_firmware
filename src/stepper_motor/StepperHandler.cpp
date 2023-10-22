#include "StepperHandler.h"

AccelStepper enjeksiyon(1, 32, 33); // Defaults to AccelStepper::FULL4WIRE (4 pins) on 2, 3, 4, 5
AccelStepper helezon(1, 25, 26);
AccelStepper kalip(1, 13, 14);

void init_stepper_motors()
{
    enjeksiyon.setMaxSpeed(5000);
    enjeksiyon.setSpeed(5000);
    enjeksiyon.setAcceleration(10000);
    
    helezon.setMaxSpeed(5000);
    helezon.setSpeed(5000);
    helezon.setAcceleration(10000);
    
    kalip.setMaxSpeed(5000);
    kalip.setSpeed(5000);
    kalip.setAcceleration(10000);
}

void resetStepperPositions()
{
    enjeksiyon.setCurrentPosition(0);
    helezon.setCurrentPosition(0);
    kalip.setCurrentPosition(0);
}

void togetherMovement(float enjHiz, long enjStep, float helHiz, float kalHiz, long kalStep, int waitTime)
{
    resetStepperPositions();

    enjeksiyon.setSpeed(enjHiz); // enjeksiyonHiz
    enjeksiyon.setAcceleration(2000);// 1000 olacak
    helezon.setSpeed(helHiz);
    helezon.setMaxSpeed(helHiz);
    enjeksiyon.move(enjStep);

    kalip.setMaxSpeed(kalHiz);
    kalip.setAcceleration(kalHiz * 2);
    kalip.move(kalStep);
    
    long timeInterval = millis();
    waitTime *= 1000;
    boolean enj = true, kal = true;
    //helmoto.moveTo(enjAdim * 2);
    
    while (enj == true || kal == true) {
      if(enjeksiyon.currentPosition() != (enjStep)) {
        helezon.setSpeed(helHiz);
        helezon.runSpeed();
        enjeksiyon.setSpeed(enjHiz);
        enjeksiyon.runSpeed();
      }else{
        enj = false;
      }
      
      if(millis() - timeInterval > waitTime){
        if(kalip.currentPosition() != kalStep){
          kalip.run();
        }
        else{
          kal = false;
        }
      }
    }
   // Serial.println("together bitti");
    
    enjeksiyon.setCurrentPosition(0);
    helezon.setCurrentPosition(0);
    kalip.setCurrentPosition(0);
    
    enjeksiyon.stop();
    helezon.stop();
    kalip.stop();

}

void runConstantSpeed(int whichMotor, float hiz, long steps)
{
}

void havuzDolum(float enjHiz, long enjStep, float helHiz)
{
    resetStepperPositions();
    enjeksiyon.setSpeed(enjHiz); // enjeksiyonHiz
    enjeksiyon.setAcceleration(2000);// 1000 olacak
    helezon.setSpeed(helHiz);
    enjeksiyon.move(enjStep);
    //helmoto.moveTo(enjAdim * 2);
    while (enjeksiyon.currentPosition() != (enjStep)) {
      helezon.setSpeed(helHiz);
      helezon.runSpeed();
      enjeksiyon.setSpeed(enjHiz);
      enjeksiyon.runSpeed(); //step the motor (this will step the motor by 1 step at each loop)
    }
    enjeksiyon.setCurrentPosition(0);
    helezon.setCurrentPosition(0);
    kalip.setCurrentPosition(0);
    
    enjeksiyon.stop();
    helezon.stop();
    kalip.stop();
}

void moveStepper(int whichMotor, long steps, float hiz, float accel)
{
  resetStepperPositions();
  Serial.print(steps); Serial.print(" "); Serial.print(hiz); Serial.print(" "); Serial.println(accel);
    if(whichMotor == ENJEKSIYON_MOTOR){
        enjeksiyon.setMaxSpeed(hiz);
        enjeksiyon.setAcceleration(accel);
        enjeksiyon.move(steps);

        while(enjeksiyon.currentPosition() != steps){
            enjeksiyon.run();
        }

    }else if(whichMotor == HELEZON_MOTOR){
        helezon.setMaxSpeed(hiz);
        helezon.setAcceleration(accel);
        helezon.move(steps);

        while(helezon.currentPosition() != steps){
            helezon.run();
        }
        
    }else if(whichMotor == KALIP_MOTOR){
        kalip.setMaxSpeed(hiz);
        kalip.setAcceleration(accel);
        kalip.move(steps);

        while(kalip.currentPosition() != steps){
            kalip.run();
        }
    }
    else{
        Serial.println("tanimlanmayan step motor");
        return;
    }
    resetStepperPositions();
    return;
}

void processAllMovements(Movement& mov1, Movement& mov2) {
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
                current2->start();
              }
          }
      }
  }
}