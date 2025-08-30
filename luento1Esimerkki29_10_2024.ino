#include "aliohjelmat.h"


void setup() {
  Serial.begin(9600);

}

void loop() {

  rajat foo = lueRajat2();
  Serial.print("alaraja = ");
  Serial.println(foo.ala);

  Serial.print("ylaraja = ");
  Serial.println(foo.yla);

  int arvausKerta = 0;
  int paluuarvo = arvoLuku(foo.ala,foo.yla);

  
  
  while(1)
  {int arvaus = lueArvaus();
    arvausKerta++;
   if(arvaus<paluuarvo)
   {
    Serial.println("Liian pieni! Arvaa uudestaan.  ");
   }
   else if(arvaus>paluuarvo)
   {
    Serial.println("Liian suuri! Arvaa uudestaan.  ");
   }
   else if(arvaus==paluuarvo)
   {
    Serial.print("Oikein! Arvasit luvun ");
    Serial.print(arvausKerta);
    Serial.println(" yrityksellä ");
    break;
   }

  }


}

