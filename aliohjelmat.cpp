#include <Arduino.h>
#include "aliohjelmat.h"


int arvoLuku(int eka,int toka)
{
   int paluuarvo = random(eka, toka);
   return paluuarvo;

}


rajat lueRajat2()
{
  rajat R;
  Serial.println("Anna alaraja");
  while(Serial.available()==0)
  {
      // odotellaan käyttäjän inputtia
  }
  R.ala = Serial.parseInt();

  Serial.println("Anna ylaraja");
  while(Serial.available()==0)
  {
      // odotellaan käyttäjän inputtia
  }
  R.yla = Serial.parseInt();
  return R;
}

int lueArvaus(void)
{
  int arvaus=0;
  Serial.println("Anna arvaus");
  while(Serial.available()==0)
  {
      // odotellaan käyttäjän inputtia
  }
  arvaus = Serial.parseInt();
  return arvaus;
}





