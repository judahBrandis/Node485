#pragma once

#include <ModbusRTUSlave.h>

// set up the ModBus
void setupModBus(int ModBusID, int baud_rate, uint16_t inputRegisters[], int numInputRegisters);

// update the registers (array) that will be sent via ModBus when master computer desires data
void updateRegisters(uint16_t modRegister[], float time, float temp, float DCvolt, float DCcurrent, float ACvolt, float ACcurrent);

// if data has been sent, then return 1
int sendData();