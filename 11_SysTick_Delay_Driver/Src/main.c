#include <stdio.h>
#include <stdint.h>
#include "stm32f4xx.h"
#include "uart.h"
#include "adc.h"
#include "systick.h"

#define  GPIOAEN				(1U<<0) //   0b 0000 0000 0000 0000 0000 0000 0000 0001
#define PIN5					(1U<<5)
#define LED_PIN					 PIN5

int main(void) {

	/*1. Enable clock access to GPIOA*/
	 RCC->AHB1ENR |=  GPIOAEN;

	/*2.Set PA5 as output pin*/
	 GPIOA->MODER |= (1U<<10);  // Set bit 10 to 1
	 GPIOA->MODER &=~(1U<<11); //  Set bit 11 to 0

	uart2_tx_init();

	printf("\r\n===== CLOCK DIAGNOSTICS =====\r\n");

	printf("RCC_CR     = 0x%08lX\r\n",
	           (unsigned long)RCC->CR);

	printf("RCC_CFGR   = 0x%08lX\r\n",
	           (unsigned long)RCC->CFGR);

	printf("RCC_PLLCFGR= 0x%08lX\r\n",
	           (unsigned long)RCC->PLLCFGR);

	while (1)
	{
	    printf("A second passed !!!\n\r");
	    GPIOA->ODR^= LED_PIN;
	    if(GPIOA->ODR){
	    	printf("LED ON\n");
	    }
	    else{
	    	printf("LED OFF\n");
	    }
	    systickDelayMs(1000);

	}
}



