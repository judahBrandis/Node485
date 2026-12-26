#pragma once
// for data types like 
#include <Arduino.h>
#include <stdint.h>
#include <SdFat.h>

// Used in setup, deployed once
void setupSD(int baud_rate, char *FILE_NAME); 

// Stores data in the sd card
void storeSD (char *FILE_NAME, float time, float volt, float current, float temp); 

// Measure total elapsed time that the module has been running in seconds
float measureTime(); 

// Makes file available in main file where it can be used in other libraries
File getFile(char *FILE_NAME); 