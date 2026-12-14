// main del proyecto

#include <reg52.h>
#include "delay.h"
#include "uart.h"

// asignacion de pines
sbit led1 = P2^0;

void main(void){

    uart_init();
    while(1){
        led1 = 0;
        uart_putc('A');
        delay_ms(500);
        led1 = 1;
        uart_putc('B');
        delay_ms(500);
    }
}
