#include <stdio.h>
#include <stdint.h>
#include "stm32f4xx.h"
#include "uart.h"





int main(void) {

	uart2_tx_init();

	while (1) {
		printf("Hello from SMT32F446RET6...........\n\r");
		for (volatile uint32_t i = 0; i < 500000; i++){

		}
	}
}

