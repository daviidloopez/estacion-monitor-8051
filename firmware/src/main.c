// main del proyecto

#include <reg52.h>

// asignacion de pines
sbit led1 = P2^0;

void delay_ms(unsigned int ms);

void main(void){

    while(1){
        led1 = 0;
        delay_ms(500);
        led1 = 1;
        delay_ms(500);
    }
}

void delay_ms(unsigned int ms){
    unsigned int i;
    unsigned char j;
    for(i = 0; i < ms; i++){
        for(j=0; j < 114; j++);
    }
}