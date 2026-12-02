#include <stdio.h>
#include <stdint.h>
#include "stm32f4xx.h"
#include "uart.h"
#include "adc.h"



uint32_t sensorValue;

int main(void) {

	uart2_tx_init();
	pc0_adc_init();
	// start_adc_conversion();

	printf("\r\n===== ADC DIAGNOSTICS =====\r\n");

	printf("GPIOC MODER = 0x%08lX\r\n",
	       (unsigned long)GPIOC->MODER);

	printf("ADC CR2     = 0x%08lX\r\n",
	       (unsigned long)ADC1->CR2);

	printf("ADC SQR3    = 0x%08lX\r\n",
	       (unsigned long)ADC1->SQR3);

	printf("ADC SMPR1   = 0x%08lX\r\n",
	       (unsigned long)ADC1->SMPR1);


	uint32_t voltage_mV;

	while (1)
	{
	    start_adc_conversion();

	    sensorValue = adc_read();

	    voltage_mV = (sensorValue * 3300U) / 4095U;

	    printf("ADC: %lu | Voltage: %lu.%03lu V\r\n",
	           (unsigned long)sensorValue,
	           (unsigned long)(voltage_mV / 1000U),
	           (unsigned long)(voltage_mV % 1000U));

	    swDelay();
	}
}



