/* compiler: 1.2/sp3  */
#include "m2c.h"

M2C_UNK OS_LockMutex();                    /* extern */
M2C_UNK NNS_SndStrmStop();                      /* extern */
M2C_UNK SndArcStrm_ShutdownPlayer();                      /* extern */
M2C_UNK OS_UnlockMutex();                   /* extern */
extern s32 data_02039504;
extern M2C_UNK data_02039d88;

void SndArcStrm_ForceStopStrm(void *arg0) {
    OS_LockMutex(&data_02039d88);
    if (data_02039504 != 0) {
        OS_LockMutex(data_02039504 + 0x4C8);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x110) << 0x1E) >> 0x1F) != 0) {
        NNS_SndStrmStop(arg0);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x110) << 0x1F) >> 0x1F) != 0) {
        M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x16C)(arg0);
    }
    SndArcStrm_ShutdownPlayer(arg0);
    OS_UnlockMutex(&data_02039d88);
    if (data_02039504 == 0) {
        return;
    }
    OS_UnlockMutex(data_02039504 + 0x4C8);
}
