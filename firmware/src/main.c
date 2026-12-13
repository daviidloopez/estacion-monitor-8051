// main del proyecto

#include <reg52.h>

// asignacion de pines
sbit led1 = P2^0;

void main(void){

    led1 = 0; // en 0 para que se encienda (1 apagado)

    while(1);
}