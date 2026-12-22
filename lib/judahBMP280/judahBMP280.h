#pragma once

#include <Arduino.h> 
#include <Wire.h>
#include <SPI.h>
#include <Adafruit_BMP280.h> 

// Used in setup, deployed once
void setupBMP280(); 

// Stores the temperature and displays in seriole output
float measureTemperature (); 