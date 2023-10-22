#ifndef STEPPER_HANDLER_H
#define STEPPER_HANDLER_H

#include <AccelStepper.h>
#include"movement/Movement.h"

#define ENJEKSIYON_MOTOR      0
#define HELEZON_MOTOR         1
#define KALIP_MOTOR           2

#define ENJEKSIYON_DIR_PIN    33 //7
#define ENJEKSIYON_ENA_PIN    3
#define ENJEKSIYON_STEP_PIN   32 

#define HELEZON_DIR_PIN       26
#define HELEZON_ENA_PIN       3
#define HELEZON_STEP_PIN      25

#define KALIP_DIR_PIN         14
#define KALIP_ENA_PIN         3
#define KALIP_STEP_PIN        13

#define HOME_DISTANCE 11341 // SIFIRLAMADAN SONRA GİDECEĞİ ADIM SAYİSİ


extern AccelStepper enjeksiyon;
extern AccelStepper kalip;
extern AccelStepper helezon;

void init_stepper_motors();
void resetStepperPositions();
void togetherMovement(float enjHiz, long enjStep, float helHiz, float kalHiz, long kalStep, int waitTime);
void runConstantSpeed(int whichMotor, float hiz, long steps);
void havuzDolum(float enjHiz, long enjStep, float helHiz);
void moveStepper(int whichMotor, long steps, float hiz, float accel);
void processAllMovements(Movement& list1, Movement& list2);


#endif