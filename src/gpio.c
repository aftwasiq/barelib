#include "gpio.h"

#define LED_BS5     (1U << 5)   /* bit set pin 5 */
#define LED_BR5     (1U << 21)  /* bit reset pin 5 */

void led_init(void) {
  /* enable clock access for GPIOA */
  RCC->AHB1ENR |= GPIOAEN;

  /* configure PA5 to general-purpose output mode */
  GPIOA->MODER |= (1U << 10);
  GPIOA->MODER &= ~(1U << 11);
}

void led_on(void) {
  /* set pin 5 high */
  GPIOA->BSRR |= LED_BS5;
}

void led_off(void) {
  /* reset pin 5 */
  GPIOA->BSRR |= LED_BR5;
}

void led_flicker(void) {
  for ( ;; ) {
    led_off();
    for (uint32_t i = 0; i < 100000; i++) {}
    led_on();
    for (uint32_t i = 0; i < 100000; i++) {}
  }
}

