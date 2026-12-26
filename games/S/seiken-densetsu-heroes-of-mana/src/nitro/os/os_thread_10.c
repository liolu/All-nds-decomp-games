#include "m2c.h"

M2C_UNK func_02010104();
M2C_UNK OS_SleepThread(void *);

s32 func_02010560();

M2C_UNK func_02010574(s32);

void OSi_CancelThreadAlarmForSleep(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xB0) == 0) {
        return;
    }
    func_02010104();
}

void OS_JoinThread(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_02010560();
    if (M2C_FIELD(arg0, s32 *, 0x64) != 2) {
        OS_SleepThread(arg0 + 0x9C);
    }
    func_02010574(temp_r4);
}
