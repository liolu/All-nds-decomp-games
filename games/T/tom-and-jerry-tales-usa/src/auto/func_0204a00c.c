#include "m2c.h"

M2C_UNK func_020478c8();

M2C_UNK NNS_FndInitList(void *, M2C_UNK);

M2C_UNK OS_CreateThread(void *, M2C_UNK *, void *, s32, s32, s32);

M2C_UNK OS_WakeupThreadDirect(void *);

M2C_UNK OS_InitMutex(void *);

extern M2C_UNK StrmThread;

void func_0204a00c(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x120);
    if (temp_r1 == 0) {
        return;
    }
    temp_r1_2                     = temp_r1 - 1;
    M2C_FIELD(arg0, s32 *, 0x120) = temp_r1_2;
    if (temp_r1_2 != 0) {
        return;
    }
    func_020478c8();
}
