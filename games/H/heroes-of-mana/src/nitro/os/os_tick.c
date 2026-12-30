#include "hwregs.h"
#include "m2c.h"

s32 OS_SetIrqFunction(s32, s32 *);

s32 OS_EnableIrqMask(s32);

s32 OSi_SetTimerReserved(s32);

extern s32 OSi_UseTick;
extern s32 OSi_CountUpTick;

void OS_InitTick(void) {
    if (M2C_FIELD(&OSi_UseTick, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&OSi_UseTick, u16 *, 0) = 1U;
    OSi_SetTimerReserved(0);
    M2C_FIELD(&OSi_UseTick, s32 *, 8)                = 0;
    M2C_FIELD(&OSi_UseTick, s32 *, 0xC)              = 0;
    M2C_FIELD((void *) REG_TM0CNT_H_ADDR, s16 *, 0)  = 0;
    M2C_FIELD((void *) REG_TM0CNT_H_ADDR, s16 *, -2) = 0;
    M2C_FIELD((void *) REG_TM0CNT_H_ADDR, s16 *, 0)  = 0xC1;
    OS_SetIrqFunction(8, &OSi_CountUpTick);
    OS_EnableIrqMask(8);
    M2C_FIELD(&OSi_UseTick, s32 *, 4) = 0;
}
