/* compiler: 1.2/sp3  */
#include "m2c.h"

M2C_UNK NNS_SndStrmFreeChannel();             /* extern */
M2C_UNK OS_LockMutex();                    /* extern */
M2C_UNK SndArcStrm_ForceStopStrm();                      /* extern */
M2C_UNK OS_UnlockMutex();                   /* extern */
extern s32 data_02039504;
extern M2C_UNK data_02039d88;

void SndArcStrm_DisposeCallback(s32 arg0, s32 arg1, void *arg2) {
    if (arg0 != M2C_FIELD(arg2, s32 *, 0x12C)) {
        return;
    }
    OS_LockMutex(&data_02039d88);
    if (data_02039504 != 0) {
        OS_LockMutex(data_02039504 + 0x4C8);
    }
    SndArcStrm_ForceStopStrm(arg2);
    M2C_FIELD(arg2, s32 *, 0x12C) = 0;
    M2C_FIELD(arg2, s32 *, 0x130) = 0;
    M2C_FIELD(arg2, s8 *, 0x124)  = 0;
    if ((s32) M2C_FIELD(arg2, s32 *, 0x120) > 0) {
        NNS_SndStrmFreeChannel(arg2);
        M2C_FIELD(arg2, s32 *, 0x120) = 0;
    }
    OS_UnlockMutex(&data_02039d88);
    if (data_02039504 == 0) {
        return;
    }
    OS_UnlockMutex(data_02039504 + 0x4C8);
}
