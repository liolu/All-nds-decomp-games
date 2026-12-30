#include "m2c.h"

s32 PXI_Init();

s32 PXI_SetFifoRecvCallback(s32, s32 *);

s32 PXI_IsCallbackReady(s32, s32);

extern s32 OSi_IsResetOccurred;
extern s32 OSi_CommonCallback;

void OS_InitReset(void) {
    if (M2C_FIELD(&OSi_IsResetOccurred, u16 *, 2) != 0) {
        return;
    }
    M2C_FIELD(&OSi_IsResetOccurred, u16 *, 2) = 1U;
    PXI_Init();
    do {

    } while (PXI_IsCallbackReady(0xC, 1) == 0);
    PXI_SetFifoRecvCallback(0xC, &OSi_CommonCallback);
}
