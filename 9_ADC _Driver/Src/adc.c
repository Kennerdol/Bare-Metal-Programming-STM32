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
#define ACD_CH10	(10U<<0)
#define ADC_SEQ_LEN_1	(0x00)
#define CR2_ADC1_ON (1U<<0)
#define CR2_SWSTART (1U<<30)
#define ADC1_EOC	(1U<<1)


void pc0_adc_init1(void){

	/******************* CONFIGURE ADC GPIO PIN *******************/
	// Enable clock access to GPIOC
	RCC ->AHB1ENR |= GPIOCEN;

	// Set the mode of PC0 to Analog
	GPIOC ->MODER &= ~(3U<<0);
	GPIOC ->MODER |= (3U<<0);

	/******************* CONFIGURE ADC MODULE *******************/
	// Enale clock acces to ADC module
	RCC ->APB2ENR |= ADC1EN;

	/******************* CONFIGURE ADC PARAMETERS *******************/
	// Conversion sequence start
	ADC1 ->SQR2 |= ACD_CH10;

	// Conversion sequence length
	ADC1 ->SQR1 = ADC_SEQ_LEN_1;

	// Enable ADC module
	ADC1 ->CR2 |= CR2_ADC1_ON;
}


void pc0_adc_init(void){
    /*************** GPIO CONFIGURATION ***************/

    // Enable GPIOC clock
    RCC->AHB1ENR |= (1U << 2);

    // Configure PC0 as analog
    GPIOC->MODER &= ~(3U << 0);
    GPIOC->MODER |=  (3U << 0);


    /*************** ADC CONFIGURATION ***************/

    // Enable ADC1 clock
    RCC->APB2ENR |= (1U << 8);

    // Select channel 10 in conversion sequence slot 1
    ADC1->SQR3 &= ~(31U << 0);
    ADC1->SQR3 |=  (10U << 0);

    // Configure one conversion
    ADC1->SQR1 &= ~(15U << 20);

    // Configure channel 10 sampling time to 84 cycles
    ADC1->SMPR1 &= ~(7U << 0);
    ADC1->SMPR1 |=  (4U << 0);

    // Enable ADC1
    ADC1->CR2 |= (1U << 0);
}



void start_adc_conversion(void){
	// Start ADC conversion
	ADC1 ->CR2 |= CR2_SWSTART;
}

uint32_t adc_read(void){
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


