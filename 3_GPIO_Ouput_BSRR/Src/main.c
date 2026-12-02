#include "stm32f4xx.h"

#define GPIOAEN  (1U << 0)
#define LED_PIN  (1U << 5)

int main(void) {
	// 1. Enable GPIOA clock
	RCC->AHB1ENR |= GPIOAEN;

	// 2. Configure PA5 as general-purpose output
	GPIOA->MODER &= ~(3U << 10);
	GPIOA->MODER |= (1U << 10);

	// 3. Continuously toggle LED
	while (1) {
		GPIOA->BSRR = LED_PIN ;

		// Software delay
		for (volatile int i = 0; i < 200000; i++) {
		}

		GPIOA->BSRR = (1U<<21);

		// Software delay
		for (volatile int i = 0; i < 9000000; i++) {
		}

	}
}
