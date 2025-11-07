#include "ch32fun.h"
#include <stdio.h>

int main()
{
	uint32_t count = 0;

	SystemInit();

	printf("init\n\r");
	RCC->APB2PCENR |= RCC_APB2Periph_GPIOC | RCC_APB2Periph_GPIOD;

	// CTL1: PC1
	// CTL2: PC2
	// CTL3: PC3
	// CTL4: PC4
	// CTL5: PC5
	// CTL6: PC6
	// CTL7: PC7
	for (int i = 1; i <= 7; i++) {
		GPIOC->CFGLR &= ~(0xf<<(4*i));
		GPIOC->CFGLR |= (GPIO_Speed_10MHz | GPIO_CNF_OUT_PP)<<(4*i);
		GPIOC->BSHR = 1 << 1 << (i+16); // High (LED off)
	}
	// CTL8: PD2
	// CTL9: PD3
	// CTL10: PD4
	for (int i = 2; i <= 4; i++) {
		GPIOD->CFGLR &= ~(0xf<<(4*i));
		GPIOD->CFGLR |= (GPIO_Speed_10MHz | GPIO_CNF_OUT_PP)<<(4*i);
		GPIOD->BSHR = 1 << 1 << (i + 16); // High (LED off)
	}

	printf("start\n\r");


	printf("looping...\n\r");
	while(1)
	{
		for(int i=1;i<=10;i++){
			switch(i){
				case 1: GPIOC->BSHR = 1 << 1; break; // High (LED on)
				case 2: GPIOC->BSHR = 1 << 2; break; // High (LED on)
				case 3: GPIOC->BSHR = 1 << 3; break; // High (LED on)
				case 4: GPIOC->BSHR = 1 << 4; break; // High (LED on)
				case 5: GPIOC->BSHR = 1 << 5; break; // High (LED on)
				case 6: GPIOC->BSHR = 1 << 6; break; // High (LED on)
				case 7: GPIOC->BSHR = 1 << 7; break; // High (LED on)
				case 8: GPIOD->BSHR = 1 << 2; break; // High (LED on)
				case 9: GPIOD->BSHR = 1 << 3; break; // High (LED on)
				case 10: GPIOD->BSHR = 1 << 4; break; // High (LED on)
			}

			Delay_Ms( 200 );

			switch(i){
				case 1: GPIOC->BSHR = 1 << (1 + 16); break; // Low (LED off)
				case 2: GPIOC->BSHR = 1 << (2 + 16); break; // Low (LED off)
				case 3: GPIOC->BSHR = 1 << (3 + 16); break; // Low (LED off)
				case 4: GPIOC->BSHR = 1 << (4 + 16); break; // Low (LED off)
				case 5: GPIOC->BSHR = 1 << (5 + 16); break; // Low (LED off)
				case 6: GPIOC->BSHR = 1 << (6 + 16); break; // Low (LED off)
				case 7: GPIOC->BSHR = 1 << (7 + 16); break; // Low (LED off)
				case 8: GPIOD->BSHR = 1 << (2 + 16); break; // Low (LED off)
				case 9: GPIOD->BSHR = 1 << (3 + 16); break; // Low (LED off)
				case 10: GPIOD->BSHR = 1 << (4 + 16); break; // Low (LED off)
			}
		}
	}
}
