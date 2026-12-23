#ifndef HC-SR04_H
#define HC-SR04_H

enum metric{
  cm,
  ft
};

void hcsr04Begin(int trigPin, int echoPin);
float hcsr04(int metric);
#endif