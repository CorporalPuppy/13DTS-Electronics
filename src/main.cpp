// Credits to randomnerdtutorials.com 
#include <Arduino.h>
#include <WiFi.h>
#include <Keypad.h>

// Credentials
const char* ssid = "Login Server";
const char* password = "12345678";
WiFiServer server(80);

String header;
String output26State = "off";
String output27State = "on";
const int output26 = 26;
const int output27 = 27;

// Time Specific
unsigned long currentTime = millis();
unsigned long previousTime = 0;
const long timeoutTime = 2000;

// Inputs
const int cancelButtonPin = 0;
const int acceptButtonPin = 0;


//Functions
void setup() {
  Serial.begin(115200);
  pinMode(output26, OUTPUT);
  pinMode(output27, OUTPUT);
  digitalWrite(output26, LOW);
  digitalWrite(output27, LOW);

  // Wifi setup
  Serial.print("Connecting to ");
  Serial.println(ssid);
  WiFi.begin(ssid, password);
  while (WiFi.status() != WL_CONNECTED){
    delay(500);
    Serial.print(".");
  }

  Serial.println("");
  Serial.println("Wifi connected.");
  Serial.println("IP Address: ");
  Serial.println(WiFi.localIP());
  server.begin();

  pinMode(acceptButtonPin, INPUT);
  pinMode(cancelButtonPin, INPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
}