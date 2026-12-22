#include "judahINA219.h"

int in;

Adafruit_INA219 ina219;

// Used in setup, deployed once
void setupINA () {
    // will pause Zero, Leonardo, etc until serial console opens
    // for (in = 0; in++; Serial) 
    //     delay(1);
    // I've found that the STM32 never thinks this part of the code is satified,
    // leading to an infinite loop of it not thinking it's connected for some reason.

    if (! ina219.begin()) {
        Serial.println("Failed to find INA219 chip");
        while (1) 
        {
            delay(10);
        }
    }
    
}

// Stores the DC voltage and displays in seriole output
float measureVoltage () {
    float shuntvoltage = 0;
    float busvoltage = 0;
    float loadvoltage = 0;

    shuntvoltage = ina219.getShuntVoltage_mV();
    busvoltage = ina219.getBusVoltage_V();
    loadvoltage = busvoltage + (shuntvoltage / 1000);

    Serial.print("Bus Voltage: "); Serial.print(busvoltage); Serial.println(" V");

    /* Uncomment if you want more data
    Serial.print("Shunt Voltage: "); Serial.print(shuntvoltage); Serial.println(" mV");
    Serial.print("Load Voltage: "); Serial.print(loadvoltage); Serial.println(" V");
    */

    return busvoltage; // Voltage is measured in V
}

// Stores the DC current and displays in seriole output
float measureCurrent () {
    float current_mA = 0;
    current_mA = ina219.getCurrent_mA();
    Serial.print("Current: "); Serial.print(current_mA); Serial.println(" mA");
    
    return current_mA; // Current is measured in mA
}

// Calculates, stores, & displays DC power
float calculatePower(float volt, float current) {
    float power = volt*current; // P = IV
    Serial.print("Power: "); Serial.print(power); Serial.println(" mW");

    return power; // power is measured in mW
}