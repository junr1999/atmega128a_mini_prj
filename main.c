#include "./driver/interrupt.h"

int main(){

    DDRD =0xff;


    Timer0_CTC_1ms_Interrupt_Init();
    sei();

    uint32_t prevTime = millis();

    while(1){
        uint32_t currTime = millis();
        if(currTime - prevTime >=500){
            prevTime = currTime;
            PORTD ^= 0xff;
        }
       }
    }