#include "stm32f4xx.h"

#define GPIOAEN  (1U << 0)
#define GPIOCEN  (1U << 2)

#define USER_BTN (1U<<13)
#define LED_PIN  (1U << 5)

int main(void) {
	// 1. Enable GPIOA and GPIOC clock
	RCC->AHB1ENR |= GPIOAEN;
	RCC->AHB1ENR |= GPIOCEN;
	// This can also be written as RCC->AHB1ENR |= (GPIOAEN | GPIOCEN);

	// 2. Configure PA5 as general-purpose output pin
	GPIOA->MODER &= ~(3U << 10);
	GPIOA->MODER |= (1U << 10);

	// 3. Configure PC13 as input pin
	GPIOC->MODER &= ~(3U << 26);

	while (1) {

		// 4. Check if buttons is pressed*/
		if (GPIOC->IDR & USER_BTN) {
			// Turn ON LED
			GPIOA->BSRR = LED_PIN;
		}
		else{
			// Turn OFF LED
			GPIOA->BSRR = (1U << 21);
		}

	}
}
