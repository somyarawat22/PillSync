/*
  Project: PillSync Smart Medicine Box
  File: PillSync_Arduino.ino
  Description:
  Main program that handles pill reminders and detection using sensors.
*/

#include <Wire.h>
#include <LiquidCrystal.h>
#include "RTClib.h"

LiquidCrystal lcd(12, 11, 5, 4, 3, 2);
RTC_DS3231 rtc;

int buzzer = 8;
int led = 9;
int irSensor = 7;

int pillHour = 10;    // Set your pill reminder time (e.g., 10:00 AM)
int pillMinute = 30;

void setup() {
  pinMode(buzzer, OUTPUT);
  pinMode(led, OUTPUT);
  pinMode(irSensor, INPUT);

  lcd.begin(16, 2);
  Wire.begin();
  rtc.begin();

  // Start Serial Communication (for Bluetooth)
  Serial.begin(9600);
  Serial.println("Pill Reminder Active");

  lcd.print("PillSync Ready");
  delay(2000);
  lcd.clear();
}

void loop() {
  DateTime now = rtc.now();

  lcd.setCursor(0, 0);
  lcd.print("Time: ");
  lcd.print(now.hour());
  lcd.print(":");
  lcd.print(now.minute());

  // Check for pill time
  if (now.hour() == pillHour && now.minute() == pillMinute) {
    lcd.setCursor(0, 1);
    lcd.print("Take your Pill!");
    digitalWrite(buzzer, HIGH);
    digitalWrite(led, HIGH);
    Serial.println("Take your Pill!");
    delay(1000);

    int pillTaken = digitalRead(irSensor);
    if (pillTaken == LOW) {  // Pill removed
      lcd.clear();
      lcd.print("Pill Taken ✔");
      digitalWrite(buzzer, LOW);
      digitalWrite(led, LOW);
      Serial.println("Pill taken successfully!");
      delay(5000);
    }
  } else {
    digitalWrite(buzzer, LOW);
    digitalWrite(led, LOW);
  }

  delay(1000);
  lcd.clear();
}
