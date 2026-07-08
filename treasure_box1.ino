/*
=========================================
      ICRP TREASURE BOX PROJECT
      Password Protected Treasure Box
=========================================

Password:
Button1 -> Button3 -> Button2 -> Button4

If Correct:
- Green LED flashes
- Buzzer plays a melody
- Servo opens the treasure box

If Wrong:
- Red LED flashes
- Buzzer beeps
- Servo stays closed

Author: ICRP Training
*/

#include <Servo.h>

Servo gateServo;

// --------------------
// LED Pins
// --------------------
const int redLED = 2;
const int yellowLED = 3;
const int greenLED = 4;
const int blueLED = 5;

// --------------------
// Button Pins
// --------------------
const int button1 = 6;
const int button2 = 7;
const int button3 = 8;
const int button4 = 9;

// --------------------
// Servo & Buzzer
// --------------------
const int servoPin = 10;
const int buzzer = 11;

// Password
int password[4] = {1,3,2,4};

// Stores user input
int entered[4];

int indexPos = 0;

void setup()
{
  pinMode(redLED, OUTPUT);
  pinMode(yellowLED, OUTPUT);
  pinMode(greenLED, OUTPUT);
  pinMode(blueLED, OUTPUT);

  pinMode(button1, INPUT_PULLUP);
  pinMode(button2, INPUT_PULLUP);
  pinMode(button3, INPUT_PULLUP);
  pinMode(button4, INPUT_PULLUP);

  pinMode(buzzer, OUTPUT);

  gateServo.attach(servoPin);

  // Box starts closed
  gateServo.write(0);
}

void loop()
{
  checkButtons();
}

// ===============================
// Check which button was pressed
// ===============================
void checkButtons()
{

  if(digitalRead(button1)==LOW)
  {
    recordPress(1);
    digitalWrite(redLED,HIGH);
    delay(200);
    digitalWrite(redLED,LOW);
  }

  if(digitalRead(button2)==LOW)
  {
    recordPress(2);
    digitalWrite(yellowLED,HIGH);
    delay(200);
    digitalWrite(yellowLED,LOW);
  }

  if(digitalRead(button3)==LOW)
  {
    recordPress(3);
    digitalWrite(greenLED,HIGH);
    delay(200);
    digitalWrite(greenLED,LOW);
  }

  if(digitalRead(button4)==LOW)
  {
    recordPress(4);
    digitalWrite(blueLED,HIGH);
    delay(200);
    digitalWrite(blueLED,LOW);
  }

}

// ===========================
// Save button presses
// ===========================
void recordPress(int value)
{

  entered[indexPos]=value;

  indexPos++;

  delay(300);

  if(indexPos>=4)
  {
      checkPassword();
      indexPos=0;
  }

}

// ===========================
// Compare Password
// ===========================
void checkPassword()
{

  bool correct=true;

  for(int i=0;i<4;i++)
  {
    if(entered[i]!=password[i])
    {
      correct=false;
    }
  }

  if(correct)
  {
      unlockBox();
  }
  else
  {
      wrongPassword();
  }

}

// ===========================
// Correct Password
// ===========================
void unlockBox()
{

  // Flash green LED
  for(int i=0;i<5;i++)
  {
    digitalWrite(greenLED,HIGH);
    tone(buzzer,1000);
    delay(150);

    digitalWrite(greenLED,LOW);
    noTone(buzzer);
    delay(150);
  }

  // Open Servo
  gateServo.write(90);

  delay(5000);

  // Close Again
  gateServo.write(0);

}

// ===========================
// Wrong Password
// ===========================
void wrongPassword()
{

  for(int i=0;i<3;i++)
  {
    digitalWrite(redLED,HIGH);

    tone(buzzer,300);

    delay(300);

    digitalWrite(redLED,LOW);

    noTone(buzzer);

    delay(200);
  }

}