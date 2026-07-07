/*
==========================================
        ICRP AUTOMATIC GATE
==========================================

Press Button

↓

Gate Opens

↓

Buzzer Sounds

↓

Green LED ON

↓

Wait 5 Seconds

↓

Gate Closes
*/

#include <Servo.h>

Servo gate;

const int greenLED = 2;
const int redLED = 3;

const int button = 4;

const int buzzer = 8;

const int servoPin = 9;

void setup()
{
  pinMode(greenLED, OUTPUT);
  pinMode(redLED, OUTPUT);

  pinMode(button, INPUT_PULLUP);

  pinMode(buzzer, OUTPUT);

  gate.attach(servoPin);

  gate.write(0);

  digitalWrite(redLED, HIGH);
}

void loop()
{

  if(digitalRead(button)==LOW)
  {

      digitalWrite(redLED, LOW);

      digitalWrite(greenLED, HIGH);

      tone(buzzer,1000,300);

      gate.write(90);

      delay(5000);

      gate.write(0);

      digitalWrite(greenLED, LOW);

      digitalWrite(redLED, HIGH);

      delay(500);

  }

}