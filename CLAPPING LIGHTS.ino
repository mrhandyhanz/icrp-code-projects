/*
=========================================
        ICRP CLAPPING LIGHTS
=========================================

One clap = Lights ON

Another clap = Lights OFF
*/

const int soundSensor = 7;

const int redLED = 2;
const int yellowLED = 3;
const int greenLED = 4;

bool lightsOn = false;

void setup()
{
  pinMode(soundSensor, INPUT);

  pinMode(redLED, OUTPUT);
  pinMode(yellowLED, OUTPUT);
  pinMode(greenLED, OUTPUT);
}

void loop()
{
  if (digitalRead(soundSensor) == HIGH)
  {
    lightsOn = !lightsOn;

    digitalWrite(redLED, lightsOn);
    digitalWrite(yellowLED, lightsOn);
    digitalWrite(greenLED, lightsOn);

    delay(400);   // Prevent multiple triggers from one clap
  }
}