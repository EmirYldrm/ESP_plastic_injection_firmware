#include "Process.h"
#include <HardwareSerial.h>

// global degiskenler define edildikten sonra kullanilabilmesi icin deklare edilmesi gerekiyor.
Process islem;  

Process::Process(){

}
    
Process::~Process(){}

// Getter definitions
int Process::getHedefSayi() const {
    return hedefSayi;
}

int  Process::getParcaDusurme() const {
    return parcaDusurme;
}



long Process::getHelezonAdim() const {
    return helezonAdim;
}

long Process::getEnjeksiyonAdim() const {
    return enjeksiyonAdim;
}

long Process::getKalipAdim() const {
    return kalipAdim;
}

long Process::getRetruction() const {
    return retruction;
}

long Process::getParcaHacim() const {
    return parcaHacim;
}

float Process::getHelezonHiz() const {
    return helezonHiz;
}

float Process::getEnjeksiyonHiz() const {
    return enjeksiyonHiz;
}

float Process::getKalipHiz() const {
    return kalipHiz;
}

float Process::getAdetUcreti() const {
    return adetUcreti;
}

float Process::getKazanilanUcret() const {
    return kazanilanUcret;
}

float Process::getEnjeksiyonHelezonFactor() const {
    return enjeksiyonHelezonFactor;
}

long Process::mmToStep(float distance){
    long stepVal = (long) distance * MIL_FACTOR;
    return stepVal;
}

float Process::getdolumHiz() const
{
    return dolumHiz;
}

int Process::getSogutmaSuresi() const
{
    return sogutmaSuresi;
}

long Process::getPinUzunluk() const
{
    return pinUzunluk;
}


// Setter definitions
void Process::setHedefSayi(int value) {
    hedefSayi = value;
}

void Process::setParcaDusurme(int  value) {
    parcaDusurme = value;
}

void Process::setHelezonAdim(long value) {
    helezonAdim = value;
}

void Process::setEnjeksiyonAdim(long value) {
    enjeksiyonAdim = value;
}

void Process::setKalipAdim(long value) {
    kalipAdim = value;
}

void Process::setRetruction(long value) {
    retruction = value;
}

void Process::setParcaHacim(long value) {
    parcaHacim = value;
}

void Process::setHelezonHiz(float value) {
    helezonHiz = value;
}

void Process::setEnjeksiyonHiz(float value) {
    enjeksiyonHiz = value;
}


void Process::setKalipHiz(float value) {
    kalipHiz = value;
}

void Process::setAdetUcreti(float value) {
    adetUcreti = value;
}

void Process::setKazanilanUcret(float value) {
    kazanilanUcret = value;
}

void Process::setEnjeksiyonHelezonFactor(float value) {
    enjeksiyonHelezonFactor = value;
}

void Process::setParcaGrHacim(float value) {
    parcaGrHacim = value;
}


void Process::setPinUzunluk(long pinLen)
{
    pinUzunluk = pinLen;
}

void Process::setDolumHiz(float fillHiz)
{
    dolumHiz = fillHiz;
}

void Process::setSogutmaSuresi(int sure)
{
    sogutmaSuresi = sure;
}

