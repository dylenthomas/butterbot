#include <Arduino.h>
#include <ESP32Servo.h>

Servo servo1; 
const int servo1_pin = 13;

void setup() {
  servo1.attach(servo1_pin);
  Serial.begin(115200);
}

void loop() {
  Serial.println("forward");
  for (int angle = 0; angle <= 180; angle++) {
      servo1.write(angle);
      delay(15);
  }

  Serial.println("backward");
  for (int angle = 180; angle >= 0; angle--) {
      servo1.write(angle);
      delay(15);
  }
}