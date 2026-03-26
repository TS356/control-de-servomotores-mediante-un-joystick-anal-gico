/*Este codigo esta hecho para el Arduino IDE pueden conectar sus servos 
a otros pines igual que el joystick pero tendran que hacer modificaciones
al codigo*/

#include <Servo.h>

int servoPin1 = 5;
int servoPin2 = 6;
int servoPos1;
int servoPos2;
Servo servoX;
Servo servoY;

//joystick

float valX;
float valY;
int pinX = A0;
int pinY = A1;
int dt = 50;

void setup(){

  servoX.attach(servoPin1);
  servoY.attach(servoPin2);
  pinMode(pinX, INPUT);
  pinMode(pinY, INPUT);

}

void loop(){

valX = analogRead(pinX);
valY = analogRead(pinY);

servoPos1=(180. / 1023.)*(valX - 0)+0;
servoX.write(servoPos1);
servoPos2=(180. / 1023.)*(valY - 0)+0;
servoY.write(servoPos2);

delay(dt);
}