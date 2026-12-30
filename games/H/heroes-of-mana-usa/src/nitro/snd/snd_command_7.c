#include "m2c.h"

s32 OS_SpinWait(s32);

s32 IsCommandAvailable();

s32 PXI_SetFifoRecvCallback(s32, s32 *);

s32 PXI_IsCallbackReady(s32, s32);

extern s32 PxiFifoCallback;
s32 PXI_SendWordByFifo(s32, s32, s32);

void InitPXI(void) {
    PXI_SetFifoRecvCallback(7, &PxiFifoCallback);
    if (IsCommandAvailable() == 0) {
        return;
    }
    if (PXI_IsCallbackReady(7, 1) != 0) {
        return;
    }
    do {
        OS_SpinWait(0x64);
    } while (PXI_IsCallbackReady(7, 1) == 0);
}

void RequestCommandProc(void) {
    do {

    } while (PXI_SendWordByFifo(7, 0, 0) < 0);
}
