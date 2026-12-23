#include <stdint.h>

#define RCC_BASE       0x40023800u
#define RCC_AHB1ENR    (*(volatile uint32_t *)(RCC_BASE + 0x30u))

#define GPIOC_BASE     0x40020800u
#define GPIOC_MODER    (*(volatile uint32_t *)(GPIOC_BASE + 0x00u))
#define GPIOC_OSPEEDR  (*(volatile uint32_t *)(GPIOC_BASE + 0x08u))
#define GPIOC_DATA   (*(volatile uint32_t *)(GPIOC_BASE + 0x14u))
void delay(){
    for(int i=0;i<500000;i++){
        
    }
}
int main(void) {
    //blink an LED on PC7.
    RCC_AHB1ENR |= (1u << 2);         
    GPIOC_MODER &= ~(3u << (7 * 2));   
    GPIOC_MODER |=  (1u << (7 * 2));         
    GPIOC_OSPEEDR &= ~(3u << 7);       
    GPIOC_OSPEEDR |=  (1u << 7);       
    while (1) {
        // Setting the Data Regsiter 
        GPIOC_DATA |= 1u<<7 ;
        delay();
        GPIOC_data &=~ 1u<<7;
        delay();
    }
    return 0;
}