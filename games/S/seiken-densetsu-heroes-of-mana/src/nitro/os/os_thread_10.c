#include "m2c.h"

M2C_UNK OS_CancelAlarm();
M2C_UNK OS_SleepThread(void *);

s32 OS_DisableInterrupts();

M2C_UNK OS_RestoreInterrupts(s32);

void OSi_CancelThreadAlarmForSleep(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xB0) == 0) {
        return;
    }
    OS_CancelAlarm();
}

void OS_JoinThread(void *arg0) {
    s32 temp_r4;

    temp_r4 = OS_DisableInterrupts();
    if (M2C_FIELD(arg0, s32 *, 0x64) != 2) {
        OS_SleepThread(arg0 + 0x9C);
    }
    OS_RestoreInterrupts(temp_r4);
}
