#include <reg52.h>
#include "uart.h"

void uart_init(void){

    SCON = 0x50; // modo 1 con REN activado
    TMOD = 0x20; // timer 1 en modo 2
    TH1 = TL1 = 0xFD; // ambos igual porque es modo 2 8 bits autorecarga
    TR1 = 1;
}

void uart_putc(char c){

    SBUF = c;
    while(TI == 0){
    }
    TI = 0; // pasa a 1 porque ya ha terminado transmisión, volvemos a ponerlo disponible
}
