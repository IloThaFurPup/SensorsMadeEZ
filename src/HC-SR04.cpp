#include "HC_SR04.h"

#include <Arduino.h>
int trig;
int echo;

void hcsr04Begin(int trigPin, int echoPin){
  trig = trigPin;
  echo = echoPin; 
  pinMode(trig, OUTPUT);
  pinMode(echo, INPUT);


}

float hcsr04(int metric){
  float t; 
  float d; 
 
digitalWrite(trig, LOW);
delayMicroseconds(2);
digitalWrite(trig, HIGH);
delayMicroseconds(10);
digitalWrite(trig, LOW);
  
  t = pulseIn(echo, HIGH); 

  if (t == 0){
    return -1;
  }
  
   switch(metric) {
  case cm:
  d = t/59;             
    break;
  case ft:
  d = t / 59 / 30.48;
    break;
  default:
    return -1;
}  
    return d;
  
}
