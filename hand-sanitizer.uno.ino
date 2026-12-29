#include <Servo.h>

const int irPin = 8;

Servo myServo;

void setup() {
  myServo.attach(12);
  pinMode(irPin, INPUT);
  myServo.write(0);
}

void loop() {
  int sensor = digitalRead(irPin);

  if (sensor == LOW) {
    myServo.write(160);
    delay(500);
    myServo.write(0);
    delay(1000);
  }
}