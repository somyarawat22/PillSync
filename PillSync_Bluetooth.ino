/*
  Project: PillSync Smart Medicine Box
  File: PillSync_Bluetooth.ino
  Description:
  Bluetooth connection setup between Arduino and phone.
  Works with Bluetooth Terminal app.
*/

void setup() {
  Serial.begin(9600);   // Start serial communication
  Serial.println("Initializing Bluetooth Connection...");
  delay(2000);
  Serial.println("Bluetooth Ready. Pair HC-05 with your phone.");
  Serial.println("Open Bluetooth Terminal App and connect to HC-05.");
  Serial.println("Available Commands: STATUS | TIME | HELP");
}

void loop() {
  // Check if any data is received from phone
  if (Serial.available()) {
    String command = Serial.readStringUntil('\n');
    command.trim();

    if (command == "STATUS") {
      Serial.println("PillSync Device Active and Ready!");
    } else if (command == "TIME") {
      Serial.println("Current reminder time: 10:30 AM");
    } else if (command == "HELP") {
      Serial.println("Commands: STATUS | TIME | HELP");
    } else {
      Serial.println("Unknown command. Type HELP for options.");
    }
  }
}
