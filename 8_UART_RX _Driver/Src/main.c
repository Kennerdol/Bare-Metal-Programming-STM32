#include <stdio.h>
#include <stdint.h>
#include "stm32f4xx.h"
#include "uart.h"

#define GPIOAEN	(1U<<0)
#define GPIOA_5	(1U<<5)

#define LED_PIN	(GPIOA_5)


char key;

int main(void) {
	/*1. Enable clock access to GPIOA*/
	RCC->AHB1ENR |=  GPIOAEN;

	/*2.Set PA5 as output pin*/
	GPIOA->MODER |= (1U<<10);  // Set bit 10 to 1
	GPIOA->MODER &=~(1U<<11); //  Set bit 11 to 0

	uart2_rx_tx_init();

	while (1) {
		key = uart2_read();
		if(key == '1'){
			GPIOA->ODR |= LED_PIN;
		}
		else{
			GPIOA->ODR &= ~LED_PIN;
		}
	}
}

