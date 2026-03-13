#include <Arduino.h>

void setup() {
    Serial.begin(115200);
    // Give the USB Serial time to connect
    delay(2000); 
}

void loop() {
    Serial.println("PLATFORMIO_CHECK_SUCCESSFUL");
    delay(1000);
}