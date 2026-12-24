// Write a bare-metal program in which the LED on PB0 is on while you hold
// the button on PC13, and off when you release it.
#include <stdint.h>

#define RCC_BASE       0x40023800u
#define RCC_AHB1ENR    (*(volatile uint32_t *)(RCC_BASE + 0x30u))
#define GPIOB_MODER (*(volatile uint32_t *)(0x40020400u))
#define GPIOC_BASE     0x40020800u
#define GPIOC_MODER    (*(volatile uint32_t *)(GPIOC_BASE + 0x00u))
#define GPIOC_DATA   (*(volatile uint32_t *)(GPIOC_BASE + 0x10u))
#define GPIOB_DATA   (*(volatile uint32_t *)(0x40020400 + 0x14u))

int main(void) {
    RCC_AHB1ENR |= 1u<<1 ;
    RCC_AHB1ENR |= 1U<<2 ; 
    (void)RCC_AHB1ENR
    GPIOC_MODER &= ~(3u << (13 * 2));
    GPIOC_MODER |= 0u<<(13*2) ;// default and it is button 
    GPIOB_MODER &= ~3u;
    GPIOB_MODER |= 1u ; 
    while(1){
       if (GPIOC_DATA & (1u << 13)){    
            GPIOB_DATA|= 1u;
        }else{
            GPIOB_DATA &= ~ 1u;
        }
    } 
    return 0;
}