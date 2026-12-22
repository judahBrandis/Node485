#pragma once

#include <arduino.h>
#include <Wire.h>
#include <Adafruit_INA219.h>

// Used in setup, deployed once
void setupINA(); 

// Stores the DC voltage and displays in seriole output
float measureVoltage(); 

// Stores the DC current and displays in seriole output
float measureCurrent(); 

// Calculates, stores, & displays DC power
float calculatePower(float volt, float current); 