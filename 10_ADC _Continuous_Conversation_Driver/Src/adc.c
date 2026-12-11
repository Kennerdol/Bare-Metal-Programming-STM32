/*
 * adc.c
 *
 *  Created on: 25 Nov 2026
 *      Author: kenny
 */

#include "stm32f4xx.h"
#include "adc.h"

#define GPIOCEN (1U<<2)
#define ADC1EN	(1U<<8)
#define ADC1_CH10	(10U<<0)
#define ADC1_SEQ_LEN_1	(0x00)
#define CR2_ADC1_ON (1U<<0)
#define CR2_SWSTART (1U<<30)
#define ADC1_EOC	(1U<<1)
#define CR2_CONT	(1U<<1)


void pc0_adc1_init(void){
    /*************** GPIO CONFIGURATION ***************/

    // Enable GPIOC clock
    RCC->AHB1ENR |= (1U << 2);

    // Configure PC0 to Analog
    GPIOC->MODER &= ~(3U << 0);
    GPIOC->MODER |=  (3U << 0);


    /*************** ADC CONFIGURATION ***************/

    // Enable ADC1 clock access
    // RCC->APB2ENR |= (1U << 8);
    RCC ->APB2ENR |= ADC1EN;

    // Select channel 10 in conversion sequence slot 1
    ADC1->SQR3 &= ~(31U << 0);
    ADC1->SQR3 |=  ADC1_CH10;

    // Configure one conversion
    //ADC1->SQR1 &= ~(15U << 20);
    ADC1 ->SQR1 |= ADC1_SEQ_LEN_1;

    // Configure channel 10 sampling time to 84 cycles
    ADC1->SMPR1 &= ~(7U << 0);
    ADC1->SMPR1 |=  (4U << 0);

    // Enable ADC1
    ADC1->CR2 |= (1U << 0);
}



void start_adc1_conversion(void){

	//Enable continuous conversion
	ADC1->CR2 |= CR2_CONT;

	// Start AD1 conversion
	ADC1 ->CR2 |= CR2_SWSTART;
}

uint32_t adc1_read(void){
	// Wait for conversion to be complete
	while(!(ADC1 ->SR & ADC1_EOC)){

	}

	// Read converted results
	return (ADC1 ->DR);
}

void swDelay(void){
    for(volatile uint32_t i = 0; i < 500000U; i++){
    }
}


