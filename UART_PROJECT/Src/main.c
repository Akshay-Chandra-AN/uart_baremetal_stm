#include "uart.h"
#include <stdint.h>

#if !defined(__SOFT_FP__) && defined(__ARM_FP)
  #warning "FPU is not initialized, but the project is compiling for an FPU. Please initialize the FPU before use."
#endif

int main(void)
{
	uart_init();
	char c;
    while(1)
    {
    	c = uart_rx_char();
    	uart_tx_char(c);     // echo back
    }
}
