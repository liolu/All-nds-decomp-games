#include "m2c.h"

s32 OS_CreateThread(s32 *, s32 *, s32, s32 *, s32, s32);
s32 OS_WakeupThreadDirect(s32 *);
s32 OS_InitMessageQueue(s32 *, s32 *, s32);
extern s32 sCaptureThreadCreated;
extern s32 data_02038f68;
extern M2C_UNK sCaptureMsgQueue;
extern M2C_UNK data_02038f8c;
extern M2C_UNK data_02039000;
extern s32 sCurrent;
extern s32 NNSi_SndCaptureThread;

void NNS_SndCaptureCreateThread(s32 threadPrio) {
    if (sCaptureThreadCreated != 0) {
        return;
    }
    data_02038f68 = 0;
    OS_InitMessageQueue(&sCaptureMsgQueue, &data_02038f8c, 8);
    OS_CreateThread(&data_02039000, &NNSi_SndCaptureThread, 0, &sCurrent, 0x400, threadPrio);
    sCaptureThreadCreated = 1;
    OS_WakeupThreadDirect(&data_02039000);
}
