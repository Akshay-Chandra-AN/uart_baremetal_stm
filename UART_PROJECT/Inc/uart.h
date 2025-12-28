
#ifndef UART_H_
#define UART_H_

void uart_init(void);	//prep uart hardware in this function
void uart_tx_char(char c);	//send one char over uart safely
void uart_tx_string(const char *str);//fn to send string over uart

#endif /* UART_H_ */
