#include "m2c.h"

s32 OS_CancelAlarm();
s32 OS_SleepThread(void *);

s32 OS_DisableInterrupts();

s32 OS_RestoreInterrupts(s32);

void OSi_CancelThreadAlarmForSleep(void *thread) {
    if (M2C_FIELD(thread, s32 *, 0xB0) == 0) {
        return;
    }
    OS_CancelAlarm();
}

void OS_JoinThread(void *thread) {
    s32 irqState;

    irqState = OS_DisableInterrupts();
    if (M2C_FIELD(thread, s32 *, 0x64) != 2) {
        OS_SleepThread(thread + 0x9C);
    }
    OS_RestoreInterrupts(irqState);
}
