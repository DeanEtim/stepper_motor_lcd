/*
* This illustrates how a stepper motor can be controlled with code
*
*/
#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <Stepper.h>

#define IN1 8
#define IN2 9
#define IN3 10
#define IN4 11

// Initialize the LCD: address 0x27, 16 chars, 2 lines
LiquidCrystal_I2C lcd(0x27, 16, 2);

// Steps per revolution for 28BYJ-48 is usually 2048
const int stepsPerRevolution = 2048;

// Initialize stepper motor on pins
Stepper myStepper(stepsPerRevolution, IN1, IN2, IN3, IN4);

void setup() {
  // Set the speed to 10 RPM
  myStepper.setSpeed(10);

  // Initialize the LCD
  lcd.init();
  lcd.backlight();
  lcd.setCursor(0, 0);
  lcd.print("Stepper Motor");
  lcd.setCursor(0, 1);
  lcd.print("Test Starting...");
  delay(2000);
}

void loop() {
  // Rotate clockwise
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Direction: CW");
  lcd.setCursor(0, 1);
  lcd.print("Rotating...");
  myStepper.step(stepsPerRevolution);  // Full rotation
  delay(1000);

  // Rotate counter-clockwise
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Direction: CCW");
  lcd.setCursor(0, 1);
  lcd.print("Rotating...");
  myStepper.step(-stepsPerRevolution);
  delay(1000);
}
