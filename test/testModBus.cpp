#include "judahModBus.h"

// measurement types: time, DC voltage, DC current, AC voltage, AC current, temperature
const int MEASURMENT_TYPES = 6; 
// registers for ModBus communication initially set to zero
// each index of the array is a different data measurement 
uint16_t myRegisters[MEASURMENT_TYPES] = {0}; 

void setup () {
    // slave id is the id of this Node485 module used in ModBus commmunication
    // will in the future likely use physical switches to change the id number
    int mySlaveID = 1;

    // set up baud rate of board
    int baud_rate = 9600;
    Serial.begin(baud_rate);

    // sets up data transmission with master computer via ModBus
    setupModBus(mySlaveID, baud_rate, myRegisters, MEASURMENT_TYPES); 
}

void loop () {
    // for this test, all data in the registers will just equal how long the module was running when data was requested
    float time = millis() / 1000.0;
    int sampleData = time;

    // store data in ModBus registers
    // if master computer requests data, data from these registers will be sent
    updateRegisters(myRegisters, sampleData, sampleData, sampleData, sampleData, sampleData, sampleData);

    // send data from the ModBus registers if the master computer desires it
    sendData();
}