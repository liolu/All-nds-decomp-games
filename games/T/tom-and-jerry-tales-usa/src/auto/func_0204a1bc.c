#include "m2c.h"

M2C_UNK NNS_SndStrmFreeChannel(void *);
M2C_UNK func_02049ed8(void *);
M2C_UNK OS_LockMutex(M2C_UNK *);
M2C_UNK OS_UnlockMutex(M2C_UNK *);
extern M2C_UNK data_021af510;
extern M2C_UNK data_021afb88;

void func_0204a1bc(s32 arg0, s32 arg1, void *arg2) {
    if (arg0 != M2C_FIELD(arg2, s32 *, 0x12C)) {
        return;
    }
    OS_LockMutex(&data_021afb88);
    if (M2C_FIELD(&data_021af510, s32 *, 4) != 0) {
        OS_LockMutex(M2C_FIELD(&data_021af510, s32 *, 4) + 0x4C8);
    }
    func_02049ed8(arg2);
    M2C_FIELD(arg2, s32 *, 0x12C) = 0;
    M2C_FIELD(arg2, s32 *, 0x130) = 0;
    M2C_FIELD(arg2, s8 *, 0x124)  = 0;
    if ((s32) M2C_FIELD(arg2, s32 *, 0x120) > 0) {
        NNS_SndStrmFreeChannel(arg2);
        M2C_FIELD(arg2, s32 *, 0x120) = 0;
    }
    OS_UnlockMutex(&data_021afb88);
    if (M2C_FIELD(&data_021af510, s32 *, 4) == 0) {
        return;
    }
    OS_UnlockMutex(M2C_FIELD(&data_021af510, s32 *, 4) + 0x4C8);
}
