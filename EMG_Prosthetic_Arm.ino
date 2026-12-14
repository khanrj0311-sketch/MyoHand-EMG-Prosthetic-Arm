#include <Servo.h>

Servo myServo1;  // Thumb
Servo myServo2;  // Fingers

int emgPin1 = A0;
int emgPin2 = A1;

int emgValue1 = 0;
int emgValue2 = 0;

int angle1 = 0;
int angle2 = 0;

void setup() {
  myServo1.attach(9);
  myServo2.attach(10);
  Serial.begin(9600);
}

void loop() {
  emgValue1 = analogRead(emgPin1);
  emgValue2 = analogRead(emgPin2);

  // Smooth control - No sudden jump, no delay
  angle1 = map(emgValue1, 0, 1023, 0, 180);
  angle2 = map(emgValue2, 0, 1023, 0, 180);

  myServo1.write(angle1);
  myServo2.write(angle2);

  delay(20);
}
