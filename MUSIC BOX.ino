/*
=================================
      ICRP MUSIC BOX
=================================

Button 1 -> Twinkle Twinkle
Button 2 -> Happy Birthday
Button 3 -> Mary Had a Little Lamb
*/

const int led1 = 2;
const int led2 = 3;
const int led3 = 4;


const int button1 = 6;
const int button2 = 7;
const int button3 = 8;


const int buzzer = 10;

// Musical Notes
// Musical Notes
#define NOTE_C4 262
#define NOTE_D4 294
#define NOTE_E4 330
#define NOTE_F4 349
#define NOTE_G4 392
#define NOTE_A4 440
#define NOTE_AS4 466
#define NOTE_B4 494
#define NOTE_C5 523


void playSong(int melody[], int duration[], int length);
void playTwinkle();
void playHappyBirthday();
void playMary();

void setup()
{
  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);
  pinMode(led3, OUTPUT);

  pinMode(button1, INPUT_PULLUP);
  pinMode(button2, INPUT_PULLUP);
  pinMode(button3, INPUT_PULLUP);
 
  pinMode(buzzer, OUTPUT);
}

void loop()
{
  if (digitalRead(button1) == LOW)
  {
    digitalWrite(led1, HIGH);
    playTwinkle();
    digitalWrite(led1, LOW);

    while(digitalRead(button1) == LOW);
    delay(100);
  }

  if (digitalRead(button2) == LOW)
  {
    digitalWrite(led2, HIGH);
    playHappyBirthday();
    digitalWrite(led2, LOW);

    while(digitalRead(button2) == LOW);
    delay(100);
  }

  if (digitalRead(button3) == LOW)
  {
    digitalWrite(led3, HIGH);
    playMary();
    digitalWrite(led3, LOW);

    while(digitalRead(button3) == LOW);
    delay(100);
  }
}
void playSong(int melody[], int duration[], int length, int ledPin)
{
  for(int i = 0; i < length; i++)
  {
    digitalWrite(ledPin, HIGH);

    tone(buzzer, melody[i], duration[i]);

    delay(duration[i]);

    digitalWrite(ledPin, LOW);

    delay(duration[i] / 4);
  }

  noTone(buzzer);
}
//----------------------------
// SONG 1
//----------------------------
void playTwinkle()
{
  int melody[] = {
    NOTE_C4, NOTE_C4, NOTE_G4, NOTE_G4,
    NOTE_A4, NOTE_A4, NOTE_G4,

    NOTE_F4, NOTE_F4, NOTE_E4, NOTE_E4,
    NOTE_D4, NOTE_D4, NOTE_C4,

    NOTE_G4, NOTE_G4, NOTE_F4, NOTE_F4,
    NOTE_E4, NOTE_E4, NOTE_D4,

    NOTE_G4, NOTE_G4, NOTE_F4, NOTE_F4,
    NOTE_E4, NOTE_E4, NOTE_D4,

    NOTE_C4, NOTE_C4, NOTE_G4, NOTE_G4,
    NOTE_A4, NOTE_A4, NOTE_G4,

    NOTE_F4, NOTE_F4, NOTE_E4, NOTE_E4,
    NOTE_D4, NOTE_D4, NOTE_C4
  };

  int duration[] = {
    400,400,400,400,400,400,800,
    400,400,400,400,400,400,800,
    400,400,400,400,400,400,800,
    400,400,400,400,400,400,800,
    400,400,400,400,400,400,800,
    400,400,400,400,400,400,1000
  };

  playSong(melody, duration, sizeof(melody)/sizeof(int),led1);
}

//----------------------------
// SONG 2
//----------------------------
void playHappyBirthday()
{
  int melody[] = {
    NOTE_C4, NOTE_C4, NOTE_D4, NOTE_C4,
    NOTE_F4, NOTE_E4,

    NOTE_C4, NOTE_C4, NOTE_D4, NOTE_C4,
    NOTE_G4, NOTE_F4,

    NOTE_C4, NOTE_C4, NOTE_C5, NOTE_A4,
    NOTE_F4, NOTE_E4, NOTE_D4,

    NOTE_AS4, NOTE_AS4, NOTE_A4, NOTE_F4,
    NOTE_G4, NOTE_F4
  };

  int duration[] = {
    250,250,500,500,500,1000,
    250,250,500,500,500,1000,
    250,250,500,500,500,500,1000,
    250,250,500,500,500,1200
  };

  playSong(melody, duration, sizeof(melody)/sizeof(int),led2);
}
//----------------------------
// SONG 3
//----------------------------
void playMary()
{
  int melody[] = {

    NOTE_E4, NOTE_D4, NOTE_C4, NOTE_D4,
    NOTE_E4, NOTE_E4, NOTE_E4,

    NOTE_D4, NOTE_D4, NOTE_D4,

    NOTE_E4, NOTE_G4, NOTE_G4,

    NOTE_E4, NOTE_D4, NOTE_C4, NOTE_D4,
    NOTE_E4, NOTE_E4, NOTE_E4,

    NOTE_E4, NOTE_D4, NOTE_D4,
    NOTE_E4, NOTE_D4, NOTE_C4

  };

  int duration[] = {

    400,400,400,400,
    400,400,800,

    400,400,800,

    400,400,800,

    400,400,400,400,
    400,400,400,

    400,400,400,
    400,400,1000

  };

  playSong(melody, duration, sizeof(melody)/sizeof(int),led3);
}
