#include "delay.h"

void delay_ms(unsigned int ms){
    unsigned int i;
    unsigned char j;
    for(i = 0; i < ms; i++){
        for(j=0; j < 114; j++);
    }

}
