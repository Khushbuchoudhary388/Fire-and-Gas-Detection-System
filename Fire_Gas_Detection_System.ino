#include <SoftwareSerial.h>

// GSM Module connected to pins 7 (RX), 8 (TX)
SoftwareSerial gsm(7, 8);

// Define pins
const int gasSensorPin = A0;   // MQ-2 connected to analog pin A0
const int flameSensorPin = 2;  // Flame sensor digital output
const int buzzerPin = 3;       // Buzzer pin
const int ledPin = 4;          // LED pin

// Threshold for gas sensor (adjust experimentally)
int gasThreshold = 300;

void setup() {
  Serial.begin(9600);
  gsm.begin(9600);

  pinMode(gasSensorPin, INPUT);
  pinMode(flameSensorPin, INPUT);
  pinMode(buzzerPin, OUTPUT);
  pinMode(ledPin, OUTPUT);

  digitalWrite(buzzerPin, LOW);
  digitalWrite(ledPin, LOW);

  Serial.println("Fire & Gas Detection System Initialized...");
  delay(2000);

  // Initialize GSM Module
  gsm.println("AT");
  delay(1000);
  gsm.println("AT+CMGF=1");   // Set SMS to text mode
  delay(1000);
}

void loop() {
  int gasValue = analogRead(gasSensorPin);
  int flameValue = digitalRead(flameSensorPin);

  Serial.print("Gas Value: ");
  Serial.println(gasValue);
  Serial.print("Flame Value: ");
  Serial.println(flameValue);

  if (gasValue > gasThreshold || flameValue == LOW) {  
    // LOW on flame sensor means fire detected
    digitalWrite(buzzerPin, HIGH);
    digitalWrite(ledPin, HIGH);

    if (gasValue > gasThreshold) {
      Serial.println("🚨 GAS LEAKAGE DETECTED!");
      sendSMS("ALERT: Gas Leakage Detected!");
    }
    if (flameValue == LOW) {
      Serial.println("🔥 FIRE DETECTED!");
      sendSMS("ALERT: Fire Detected!");
    }

    delay(10000); // Prevent spamming SMS, wait 10 seconds
  } else {
    digitalWrite(buzzerPin, LOW);
    digitalWrite(ledPin, LOW);
  }

  delay(1000);
}

void sendSMS(String message) {
  gsm.println("AT+CMGF=1");  
  delay(500);
  gsm.println("AT+CMGS=\"+91XXXXXXXXXX\""); // Replace with your phone number
  delay(500);
  gsm.print(message);
  delay(500);
  gsm.write(26); // CTRL+Z ASCII code to send SMS
  delay(5000);
}
