#include <HC_SR04.h>


void setup() {
  hcsr04Begin(1, 2);
  Serial.begin(9600);
}

void loop() {
  float distanceInCentimeters = hcsr04(cm);
  
  String quantity = "The distance in centimeters is " + String(distanceInCentimeters);
  
  Serial.println(quantity);

}
