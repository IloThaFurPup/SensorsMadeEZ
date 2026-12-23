/*
Iloo Waz Here!
This code uses the HC_SR04 sensor
and shows the data in serial
*/

#include <HC_SR04.h> // We include the library


void setup() {
  hcsr04Begin(1, 2); // Define the pins that we will use
  Serial.begin(9600); //Start Serial communication
}

void loop() {
  float distanceInCentimeters = hcsr04(cm); //We call our function hcsr04 to return it's value in centimeters

  /*
  Have into accout the distances can be either centimeters or inches
                                                  (cm)     ||   (in)
  If not declared in the function, the code will return -1, same if the value given is wrong
  */
  
  String quantity = "The distance in centimeters is: " + String(distanceInCentimeters); // Make a string that will containt what the function returns.
  
  Serial.println(quantity); //Serial will print quantity, which contains the value

}
