/*
 * uart.c
 *
 *  Created on: Dec 17, 2025
 *      Author: akshay
 */
#include "uart.h"
#include "stm32f407xx.h"


void uart_init(void)
{
	//enable clock
	RCC->AHB1ENR |= (1<<0);	//GPIOA CLOCK
	RCC->APB1ENR |= (1<<17);//USART2 CLOCK

	GPIOA->MODER |= (2<<4); //PA2 Alternate function PA2 = AF mode

	//step 3 : select AF7 (USART2) FOR PA2
	GPIOA->AFR[0] |= (7<<8);

	//STEP 4 : SET baud rate to 115200 (16 mhz clock)
	USART2->BRR = 0x008B;

	//ENABLE uart and tx
	USART2->CR1 |= (1<<13);
	USART2->CR1 |= (1<<3);
	USART2->CR1 |= (1<<2);
}

void uart_tx_char (char c)
{
	while (!(USART2->SR & (1<<7))); //TX
	USART->DR = c;
}

char uart_rx_char(void)
{
    /* Wait until data is received */
    while (!(USART2->SR & (1 << 5))); // RXNE

    /* Read received character */
    return USART2->DR;
}

