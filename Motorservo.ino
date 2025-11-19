#include <ESP8266WiFi.h>
#include <Servo.h>

Servo myServo;
int pirPin = D1;     // pin untuk sensor PIR
int servoPin = D2;   // pin untuk servo
int ledPin = D3;     // pin untuk LED indikator

void setup() {
  myServo.attach(servoPin);      // sambungkan servo
  pinMode(pirPin, INPUT);        // atur sensor PIR sebagai input
  pinMode(ledPin, OUTPUT);       // atur LED sebagai output
  myServo.write(120);            // posisi awal servo di 120 derajat
  digitalWrite(ledPin, LOW);     // LED mati awal
  Serial.begin(115200);          // mulai komunikasi serial
}

void loop() {
  int pirState = digitalRead(pirPin);  // baca status sensor
  if (pirState == HIGH) {              
    Serial.println("Gerakan terdeteksi!");
    digitalWrite(ledPin, HIGH);        
    myServo.write(0);                // gerakkan ke posisi 180 derajat
    delay(5000);                       
    myServo.write(120);                // kembali ke posisi 120 derajat
    digitalWrite(ledPin, LOW);        
  }
  delay(2000);                         
}
