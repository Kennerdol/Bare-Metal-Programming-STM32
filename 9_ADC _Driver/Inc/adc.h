/*
 * adc.h
 *
 *  Created on: 25 Nov 2026
 *      Author: kenny
 */

#ifndef ADC_H_
#define ADC_H_

#include <stdint.h>

void pc0_adc1_init(void);
void start_adc1_conversion(void);
uint32_t adc1_read(void);
void swDelay(void);



#endif /* ADC_H_ */
