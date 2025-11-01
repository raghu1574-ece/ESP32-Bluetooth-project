#include "BluetoothSerial.h"

BluetoothSerial SerialBT;

void setup() {
  Serial.begin(115200);
  SerialBT.begin("ESP32_BT"); // Bluetooth device name
  Serial.println("Bluetooth is ready. Pair and send messages!");
}

void loop() {
  if (SerialBT.available()) {
    String message = SerialBT.readString();
    Serial.print("Received: ");
    Serial.println(message);

    if (message == "ON") {
      Serial.println("Turning ON LED...");
    } else if (message == "OFF") {
      Serial.println("Turning OFF LED...");
    }
  }

  delay(100);
}
