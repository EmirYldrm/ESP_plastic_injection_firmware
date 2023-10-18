#ifndef PROCESS_H
#define PROCESS_H

#include <Arduino.h>
#include <stdio.h>

/**
 *(Enjeksiyon ve Kalip motoru icin gecerlidir!)
 * 1 mm hareket icin gerekli olan step sayisi
 */
#define MIL_FACTOR 352.0

/**
 * Debug modunu kullanarak serial.print
 * fonksiyonu acilir kapanır hale getirildi.
 */
#define DEBUG_MODE 1

#if (DEBUG_MODE == 1)
#define debug(x) Serial.print(x)
#define debugln(x) Serial.println(x)
#else
#define debug(x)
#define debugln(x)
#endif

/**
 * Makine'nin uretim yapacagı parcanin bilgileri.
 */
class Process {

public:

  int hedefSayi;
  int uretilenSayi = 0;
  int parcaDusurme;

  int sogutmaSuresi;


  long helezonAdim; //buna gerek kalmayacak! Çünkü tek bir yonde enjeksiyonun döndüğü kadar dönecek.
  long enjeksiyonAdim;
  long kalipAdim;
  long pinUzunluk;
  long retruction;
  long parcaHacim;

  float helezonHiz;
  float enjeksiyonHiz;
  float dolumHiz;
  float kalipHiz; // enjeksiyon hizi ile ayni olmasi dusunulebilir.

  float adetUcreti, kazanilanUcret;
  float enjeksiyonHelezonFactor;
  float parcaGrHacim;

  Process(); // Parameterless constructor.

  ~Process(); // Deconstructor.

  int getHedefSayi() const;
  void setHedefSayi(int value);

  int getSogutmaSuresi() const;
  void setSogutmaSuresi(int sure);

  int  getParcaDusurme() const;
  void setParcaDusurme(int  value);

  long getHelezonAdim() const;
  void setHelezonAdim(long value);

  long getEnjeksiyonAdim() const;
  void setEnjeksiyonAdim(long value);

  long getKalipAdim() const;
  void setKalipAdim(long value);

  long getPinUzunluk() const;
  void setPinUzunluk(long pinLen);

  long getRetruction() const;
  void setRetruction(long value);

  long getParcaHacim() const;
  void setParcaHacim(long value);

  float getHelezonHiz() const;
  void setHelezonHiz(float value);

  float getEnjeksiyonHiz() const;
  void setEnjeksiyonHiz(float value);
  
  float getdolumHiz() const;
  void setDolumHiz(float fillHiz);

  float getKalipHiz() const;
  void setKalipHiz(float value);

  float getAdetUcreti() const;
  void setAdetUcreti(float value);

  float getKazanilanUcret() const;
  void setKazanilanUcret(float value);

  float getEnjeksiyonHelezonFactor() const;
  void setEnjeksiyonHelezonFactor(float value);

  float getParcaGrHacim() const;
  void setParcaGrHacim(float value);

  void islemPrint()
  {
    debugln(this->hedefSayi);
    debugln(this->enjeksiyonAdim);
    debugln(this->helezonHiz);
  }

  long mmToStep(float distance);
};

extern Process islem;

#endif