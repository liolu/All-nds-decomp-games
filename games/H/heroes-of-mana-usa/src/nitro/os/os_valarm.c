#include "m2c.h"

s32 OS_DisableIrqMask(s32);

extern s32 OSi_UseVAlarm;

void OS_InitVAlarm(void) {
    if (M2C_FIELD(&OSi_UseVAlarm, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&OSi_UseVAlarm, u16 *, 0)    = 1U;
    M2C_FIELD(&OSi_UseVAlarm, s32 *, 0xC)  = 0;
    M2C_FIELD(&OSi_UseVAlarm, s32 *, 0x10) = 0;
    OS_DisableIrqMask(4);
    M2C_FIELD(&OSi_UseVAlarm, s32 *, 8) = 0;
    M2C_FIELD(&OSi_UseVAlarm, s32 *, 4) = 0;
}
