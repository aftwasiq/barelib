#ifndef REGISTERS_H
#define REGISTERS_H

/*

  some notes on CMSIS that i would like to implement, since
  some of my implementations are based on my own conventions

  __I for read only variables (volatile const in ANSI C)
  __O for write only variables
  __IO for read/write variables (volatile in ANSI C)

*/

#include <stdint.h>

/*
  registers.h

  this is the main header file for this driver library, extensively 
  commenting each address as part of documenting my learning process

   ---------------------------
  | register     | offset     |
  |---------------------------|
  | GPIOx_MODER  | 0x00       |
  | GPIOx_OTYPER | 0x04       |
  | GPIOx_OSPEEDR| 0x08       |
  | GPIOx_PUPDR  | 0x0C       |
  | GPIOx_IDR    | 0x10       |
  | GPIOx_ODR    | 0x14       |
  | GPIOx_BSRR   | 0x18       |
  | GPIOx_LCKR   | 0x1C       |
  | GPIOx_AFRL   | 0x20       |
  | GPIOx_AFRH   | 0x24       |
  |___________________________|

  GPIO offsets struct
*/

typedef struct {
  volatile uint32_t MODER;
  volatile uint32_t OTYPER;
  volatile uint32_t OSPEEDR;
  volatile uint32_t PUPDR;
  volatile uint32_t IDR;
  volatile uint32_t ODR;
  volatile uint32_t BSRR;
  volatile uint32_t LCKR;
  volatile uint32_t AFRL;
  volatile uint32_t AFRH;

} GPIO;

/* normally, CMSIS defines this as GPIO_TypeDef */
/* but that looks ugly, i prefer plain "GPIO" */

typedef struct {
  volatile uint32_t DUMMY[12];
  volatile uint32_t AHB1ENR;

} RCC;

/* BASE ADDRESSES */
#define RCC_BASE    (0x400238800UL)
#define GPIOA_BASE  (0x400200000UL)

/* PERIPHERAL POINTER DEFINITIONS */
#define RCC         ((RCC *) RCC_BASE)
#define GPIOA       ((GPIO *) GPIOA_BASE)

/* BITMASKS */
#define GPIOAEN     (1U << 0)
#define PIN5        (1U << 5)
#define LED_PIN     PIN5

#endif /* REGISTERS_H */
