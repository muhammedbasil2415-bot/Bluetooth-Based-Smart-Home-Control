#include <lpc21xx.h>
#include <string.h>

// Switch related
#define off      ((IOPIN0 >> 13) & 1)
#define bulb     ((IOPIN0 >> 14) & 1)
#define fan      ((IOPIN0 >> 15) & 1)
#define mode_sel ((IOPIN0 >> 16) & 1)

// Delay functions
void delay_ms(unsigned int ms);
void delay_sec(unsigned int sec);

// UART0 driver functions
void uart0_init(unsigned int baud);
void uart0_tx(unsigned char data);
unsigned char uart0_rx(void);
void uart0_string(char *ptr);
