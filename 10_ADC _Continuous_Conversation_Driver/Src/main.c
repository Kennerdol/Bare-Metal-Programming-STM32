#include <stdio.h>
#include <stdint.h>
#include "stm32f4xx.h"
#include "uart.h"
#include "adc.h"



uint32_t sensorValue;

int main(void) {

	uart2_tx_init();
	pc0_adc1_init();
	start_adc1_conversion();
	uint32_t voltage_mV;

	while (1)
	{
	    //start_adc1_conversion();

	    sensorValue = adc1_read();

	    voltage_mV = (sensorValue * 3300U) / 4095U;

	    printf("ADC: %lu | Voltage: %lu.%03lu V\r\n",
	           (unsigned long)sensorValue,
	           (unsigned long)(voltage_mV / 1000U),
	           (unsigned long)(voltage_mV % 1000U));

	    // swDelay();
	}
}



