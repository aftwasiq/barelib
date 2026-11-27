#include "registers.h"

int main(void) {
  /* enable clock access for GPIOA */
  RCC->AHB1ENR |= GPIOAEN;

  /* configure PA5 to general-purpose output mode */
  GPIOA->MODER |= (1U << 10);
  GPIOA->MODER &= ~(1U << 11);

  for ( ;; ) {
    /* toggle PA5 (toggle LED) */
    GPIOA->ODR ^= LED_PIN;

    /* delay */
    for (uint32_t i = 0; i < 100000; i++) {} 
  }

  return 0;
}
