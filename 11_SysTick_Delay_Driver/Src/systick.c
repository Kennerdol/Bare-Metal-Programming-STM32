/*
 * systick.c
 *
 *  Created on: 10 Dec 2026
 *      Author: kenny
 */

#include "stm32f4xx.h"

#define SYSTICK_LOAD_VAL	16000
#define CTRL_ENABLE	(1u<<0)
#define CTRL_CLKSRC	(1U<<2)
#define CTRL_COUNTFLAG	(1U<<16)

void systickDelayMs(int delay){

	/* Reload with number of clocks per milisecond */
	SysTick->LOAD = SYSTICK_LOAD_VAL - 1U;

	/* Clear systick current value register */
	SysTick ->VAL = 0;

	/* Enable systick and select internal clock source */
	SysTick ->CTRL = CTRL_ENABLE | CTRL_CLKSRC;

	for(int i=0; i<delay; i++){
		/* Wait until COUNTFLAG is set */
		while(!(SysTick->CTRL & CTRL_COUNTFLAG)){

		}
	}
	SysTick->CTRL = 0;
}
