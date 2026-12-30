#include "m2c.h"

M2C_UNK OS_CreateThread(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK *, s32, s32);
M2C_UNK OS_WakeupThreadDirect(M2C_UNK *);
M2C_UNK OS_InitMessageQueue(M2C_UNK *, M2C_UNK *, M2C_UNK);
extern s32 data_02038f64;
extern s32 data_02038f68;
extern M2C_UNK data_02038f6c;
extern M2C_UNK data_02038f8c;
extern M2C_UNK data_02039000;
extern M2C_UNK sCurrent;
extern M2C_UNK NNSi_SndCaptureThread;

void NNS_SndCaptureCreateThread(s32 arg0) {
    if (data_02038f64 != 0) {
        return;
    }
    data_02038f68 = 0;
    OS_InitMessageQueue(&data_02038f6c, &data_02038f8c, 8);
    OS_CreateThread(&data_02039000, &NNSi_SndCaptureThread, 0, &sCurrent, 0x400, arg0);
    data_02038f64 = 1;
    OS_WakeupThreadDirect(&data_02039000);
}
