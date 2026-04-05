/*
 * Project: Quadruped Robot - Initial Servo Calibration
 * Author: Biruk Kebede
 * Description: Centers 8 MG90S servos to 90 degrees using PCA9685.
 * Hardware: ESP32-S3, PCA9685, 8x MG90S Servos, LiPo batteries, Buck Converter
 */

#include <Wire.h>
#include <Adafruit_PWMServoDriver.h>


Adafruit_PWMServoDriver pwm = Adafruit_PWMServoDriver();



#define SERVOMIN  120 // Minimum pulse length count (out of 4096)
#define SERVOMAX  520 // Maximum pulse length count (out of 4096)
#define SERVO_FREQ 50 // Analog servos usually run at 50Hz

void setup() {
  Serial.begin(115200);
  Serial.println("8-Servo Calibration Initializing...");

  
  // SDA: GPIO 8, SCL: GPIO 9 (Set to pin used)
  Wire.begin(8, 9); 
  
  pwm.begin();
  pwm.setOscillatorFrequency(27000000);
  pwm.setPWMFreq(SERVO_FREQ);

  delay(500);
}

void loop() {
  Serial.println("Centering all servos to 90 degrees...");

  
  int centerPulse = 320; 

  for (int i = 0; i < 8; i++) {
    pwm.setPWM(i, 0, centerPulse);
    Serial.print("Servo ");
    Serial.print(i);
    Serial.println(" Centered.");
  }

  Serial.println("Calibration complete. You can now mount the horns.");
  
  
  while(1) { delay(1000); } 
}