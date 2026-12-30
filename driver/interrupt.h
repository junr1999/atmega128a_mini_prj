#include <stdint.h>
#include <util/atomic.h>
#include <avr/io.h> 
#include <avr/interrupt.h>

uint32_t millis();
void Timer0_CTC_1ms_Interrupt_Init();