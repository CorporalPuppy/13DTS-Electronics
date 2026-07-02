// Credits to randomnerdtutorials.com 
#include <Arduino.h>
#include <WiFi.h>
#include <Keypad.h>

const int redLedPin = 4;
const int greenLedPin = 16;
const int redButtonPin = 5;
const int blueButtonPin = 17;

//Keypad
const byte ROWS = 4; // number of rows
const byte COLS = 4; // number of columns
char keys[ROWS][COLS] = {
{'1','2','3', 'A'},
{'4','5','6', 'B'},
{'7','8','9', 'C'},
{'#','0','*', 'D'}
};

byte rowPins[ROWS] = {32, 33, 25, 26}; // row pinouts of the keypad R1 = D8, R2 = D7, R3 = D6, R4 = D5
byte colPins[COLS] = {13, 12, 14, 27};    // column pinouts of the keypad C1 = D4, C2 = D3, C3 = D2
Keypad keypad = Keypad(makeKeymap(keys), rowPins, colPins, ROWS, COLS);

unsigned long currentTime = millis();


//Functions
void setup() {
  Serial.begin(9600);
  Serial.println("starting");
  pinMode(greenLedPin, OUTPUT);
  pinMode(redLedPin, OUTPUT);
  pinMode(blueButtonPin, INPUT_PULLDOWN);
  pinMode(redButtonPin, INPUT_PULLDOWN);
}

void loop() {
  // if (millis()-currentTime > 2000){
  //   if (digitalRead(redLedPin) == LOW){
  //     digitalWrite(redLedPin, HIGH);
  //     digitalWrite(greenLedPin, LOW);
  //   }
  //   else {
  //     digitalWrite(redLedPin, LOW);
  //     digitalWrite(greenLedPin, HIGH);
  //   }
  //   currentTime = millis();
  // }


  Serial.print(digitalRead(redButtonPin));
  Serial.println(digitalRead(blueButtonPin));

  // put your main code here, to run repeatedly:
  char key = keypad.getKey(); 
  if (key != NO_KEY)
    Serial.println(key);
}