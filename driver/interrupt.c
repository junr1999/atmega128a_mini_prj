#include "interrupt.h"


static volatile uint32_t systemTick = 0;


void Timer0_CTC_1ms_Interrupt_Init(){
    TCCR0 = 0x00;
    TCNT0 = 0x00;
    OCR0 = 249;
    TIFR |= (1<<OCF0);
    TIMSK |= (1<<OCIE0) ;   //CTC 인터럽트 인에이블
    //분주비 64
    TCCR0 |= (1<< WGM01) | (1<<CS02) ;
}


ISR(TIMER0_COMP_vect){
    systemTick ++;    
}

uint32_t millis(){
    uint32_t ms;
    ATOMIC_BLOCK(ATOMIC_RESTORESTATE){  //변수 읽기가 끝나면 이전 인터럽트 허용상태를 복귀
    ms = systemTick;

    }
    return ms;
}
