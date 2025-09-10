#include <Arduino.h>

const int trigPin = 6; // Pin number for the trigger
const int echoPin = 5; // Pin number for the echo
const int buzzerPin = 8; // Pin number for the vibration motor
const int vibrationMotorPin = 9; // Pin number for the vibration motor
const int vibrationMotorPin2 = 10;

void setup() {
  // put your setup code here, to run once:
  pinMode(trigPin, OUTPUT);  
  pinMode(buzzerPin, OUTPUT);  
  pinMode(vibrationMotorPin, OUTPUT);
	pinMode(echoPin, INPUT);  
	Serial.begin(9600);  
}

void loop() {

  // put your main code here, to run repeatedly:
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  float duration = pulseIn(echoPin, HIGH);
  float distance = (duration*.0343)/2;
  Serial.print("Distance: ");
  Serial.println(distance);
  if (distance < 50) {
    tone(buzzerPin, 1000); 
    digitalWrite(vibrationMotorPin, HIGH);
    digitalWrite(vibrationMotorPin2, HIGH);
  } else if (distance < 100) {
    tone(buzzerPin, 750); 
    digitalWrite(vibrationMotorPin, HIGH);
    digitalWrite(vibrationMotorPin2, HIGH);
  } else if (distance < 200) {
    tone(buzzerPin, 500); 
    digitalWrite(vibrationMotorPin, HIGH);
    digitalWrite(vibrationMotorPin2, LOW);
  } else {
    noTone(buzzerPin); 
    digitalWrite(vibrationMotorPin, LOW);
    digitalWrite(vibrationMotorPin2, LOW);
  }
}