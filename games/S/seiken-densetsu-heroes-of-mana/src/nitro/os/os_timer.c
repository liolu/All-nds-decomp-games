#include "m2c.h"

extern u16 OSi_TimerReserved;

void OSi_SetTimerReserved(s32 timerNo) {
    OSi_TimerReserved |= 1 << timerNo;
}
