#ifndef GPIO_H
#define GPIO_H

#include "registers.h"

void led_init(void);
void led_on(void);
void led_off(void);
void led_flicker(void);

#endif /* GPIO_H */
