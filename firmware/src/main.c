// main del proyecto

#include <reg52.h>
#include "delay.h"

// asignacion de pines
sbit led1 = P2^0;

void main(void){

    while(1){
        led1 = 0;
        delay_ms(500);
        led1 = 1;
        delay_ms(500);
    }
}
