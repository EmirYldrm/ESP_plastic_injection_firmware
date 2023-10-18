#include "commands.h"

/*  atox() fonksiyonları komut parametrelerini almak için kullanılmıştır. */
/////////////////////////////////////////////////////////////////////////

State* pauseState;

void beginProcess()
{

    State* state = StateMachine::getInstance().getState();
    StateMachine::getInstance().setState(state->nextState);
    Serial.println("Sifirlama yapiliyor dikkat et ula");
}

void pauseProcess()
{   
   /*pauseState = StateMachine::getInstance().getState();
    IdleState idleState;
    StateMachine::getInstance().setState(&idleState);
    Serial.println("process duraklatildi kolay gelsin");*/

    StateMachine::getInstance().setPaused(true);

}

void continueProcess()
{
    StateMachine::getInstance().setPaused(false);
}

void cancelProcess()
{

    Serial.println("process iptal edildi kolay gelsin");
    StateMachine::getInstance().setState(StateMachine::getInstance().getIdleState());

}

// Reset işlemi (wdt ile)
void resetBoard()
{
  ESP.restart();
}
/////////////////////////////////////////////////////////////////////////

void unrecognized()
{
    Serial.println(" Tanimlanamaya komut");

}

/**
 * @brief  Bu fonksiyon komutları main içinde init eder.
 * 
 */
void init_commands()
{
  cmd.addCommand("B", *beginProcess);
  cmd.addCommand("W", *pauseProcess);
  cmd.addCommand("C", *cancelProcess);
  cmd.addCommand("D", *continueProcess);
  cmd.addCommand("R", *resetBoard);

  cmd.addCommand("S1", *setTemp1);
  cmd.addCommand("S2", *setTemp2);
  cmd.addCommand("S3", *setTemp3);

  cmd.addCommand("PH", *setProcessVolume);
  cmd.addCommand("PU", *setProcessCount);
  cmd.addCommand("PO", *setProcessRate);
  cmd.addCommand("PS", *setProcessInjectionSpeed);
  cmd.addCommand("PD", *setProcessFillSpeed);
  cmd.addCommand("PP", *setProcessPinLenght);
  cmd.addCommand("PF", *setProcessFallCount);
  cmd.addCommand("PM", *setProcessMoldMax);
  cmd.addCommand("KK", *moveKalipMotor);
  cmd.addCommand("K0", *homeKalipMotor);
  cmd.addCommand("E0", *homeEnjeksiyonMotor);
  cmd.addCommand("EE", *moveEnjeksiyonMotor);
  cmd.addCommand("PA", *setProcessWaitTime);
  cmd.addCommand("PX", *setProcessRetraction);

  cmd.addDefaultHandler(unrecognized);
  

}

void moveKalipMotor()
{

    long adim = atol(cmd.next());
    
    moveStepper(KALIP_MOTOR, adim, 5000.0f, 5000.0f);

}

void moveEnjeksiyonMotor()
{
    long adim = atol(cmd.next());

    moveStepper(ENJEKSIYON_MOTOR, adim, 5000.0f, 5000.0f);
}

void homeKalipMotor()
{
    //homeSerialKalip();
    Serial.println("Kalip motoru sifirlandi kolay gelsin");
}

void homeEnjeksiyonMotor()
{
    //homeSerialEnjeksiyon();
    Serial.println("Enjekiyon motoru sifirlandi  kolay gelsin");
}

void setTemp1()
{
    float temperature = atof(cmd.next());
    //setTemperatureOf(temperature, NOZZLE_ZONE);
    Serial.println(temperature);
}

void setTemp2()
{
    float temperature = atof(cmd.next());
    //setTemperatureOf(temperature, MID_ZONE);
    Serial.println(temperature);
}

void setTemp3()
{
    float temperature = atof(cmd.next());
    //setTemperatureOf(temperature, BACK_ZONE);
    Serial.println(temperature);}



// Process ile alakalı komutlar

void setProcessVolume()
{
    long hacim = atol(cmd.next());
    // process ile alakalı fonksiyon buraya gelecek.
    islem.setParcaHacim(hacim);
    Serial.println("hacim ayarlandi kolay gelsin"); Serial.println(islem.getParcaHacim());
}

void setProcessCount()
{
    int processCount  = atoi(cmd.next());
    // process count ile alakalı fonskiyon buraya gelecek.
    islem.setHedefSayi(processCount);
    Serial.println("process count ayarlandi kolay gelsin"); Serial.println(islem.getHedefSayi());
}

void setProcessRate()
{
    float factor = atof(cmd.next());
    islem.setEnjeksiyonHelezonFactor(factor);
    Serial.println("oran ayarlandi kolay gelsin"); Serial.println(islem.getEnjeksiyonHelezonFactor());
}

void setProcessInjectionSpeed()
{
    float enjeksiyonHiz = atof(cmd.next());
    islem.setEnjeksiyonHiz(enjeksiyonHiz);
    Serial.println("enjeksiyon hizi ayarlandi kolay gelsin"); Serial.println(islem.getEnjeksiyonHiz());
}

void setProcessFillSpeed()
{
    float dolumHiz = atof(cmd.next());
    islem.setDolumHiz(dolumHiz);
    Serial.println("dolum hizi ayarlandi kolay gelsin");  Serial.println(islem.getdolumHiz());
}

void setProcessMoldMax()
{
    long kalipMax = atol(cmd.next());
    islem.setKalipAdim(kalipMax);
    Serial.println(" kalip maxa ayarlandi kolay gelsin"); Serial.println(islem.getKalipAdim());
}

void setProcessFallCount()
{
    int parcaDusurme = atoi(cmd.next());
    islem.setParcaDusurme(parcaDusurme);
    Serial.println("dusme sayisi ayarlandi  kolay gelsin");  Serial.println(islem.getParcaDusurme());
}

void setProcessPinLenght()
{
    long pinLen = atol(cmd.next());
    islem.setPinUzunluk(pinLen);
    Serial.println("pin uzunlugu ayarlandi kolay gelsin"); Serial.println(islem.getPinUzunluk());
}

void setProcessWaitTime()
{
    int sure = atoi(cmd.next());
    islem.setSogutmaSuresi(sure);
    Serial.print("Sogutma suresi belirlendi : (sn) "); Serial.println(sure);
}

void setProcessRetraction()
{
    long retraction = atol(cmd.next());
    islem.setRetruction(retraction);
    Serial.print("retraction ayarlandi = "); Serial.println(retraction);
}
