#include "HC_SR04.h"
#include <Arduino.h>

int trig; // So we don't have to redeclare trigger, and only declare it in hcsr04Begin();
int echo; //Same but echo

void hcsr04Begin(int trigPin, int echoPin){
  trig = trigPin;
  echo = echoPin; 
  pinMode(trig, OUTPUT);
  pinMode(echo, INPUT);
  // Declares function of each pin (The obligatory pinMode();)

}

float hcsr04(int metric){
  float t; 
  float d; 
 
digitalWrite(trig, LOW); // Trigger fires a sound wave
delayMicroseconds(2);
digitalWrite(trig, HIGH);
delayMicroseconds(10);
digitalWrite(trig, LOW);
  /*
  That's the basic function, the math required for the sensor to work
  and after that, the math required to get the distance by the board.
  */
  
  t = pulseIn(echo, HIGH); //The time it takes for Echo to get the soundwave trigger sent

  if (t == 0){ // if the time it takes is equal to 0, it's an error and data isn't being read.
    return -1;
  }
  
  switch(metric) {
    case cm:
      d = t * 0.01715;          // Math to get centimeters
      break;
    case inch:
      d = t * 0.01715 / 2.54;   // cm to inches
      break;
    default:
      return -1;
  }
    return d; //returns the distance asked.
  
}
