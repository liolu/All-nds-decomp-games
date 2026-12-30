#include "m2c.h"

s32 OS_DisableInterrupts();

s32 OS_RestoreInterrupts(s32);

s32 MBi_CallReset();

s32 MBi_IsTaskAvailable();

s32 MBi_EndTaskThread(s32 *);

extern s32 WM_DMA_NO;
extern s32 MBi_OnReset;

s32 OS_Terminate();

s32 MBi_CommEnd();

s32 MBi_CommEnd(void) {
    s32 irqState;
    s32 result;

    result   = 1;
    irqState = OS_DisableInterrupts();
    if (M2C_FIELD(M2C_FIELD(&WM_DMA_NO, void **, 8), u16 *, 0x526) == 0) {
        M2C_FIELD(M2C_FIELD(&WM_DMA_NO, void **, 8), s32 *, 0x5E4) = 0;
        M2C_FIELD(M2C_FIELD(&WM_DMA_NO, void **, 8), u16 *, 0x526) = 1U;
        if (MBi_IsTaskAvailable() != 0) {
            MBi_EndTaskThread(&MBi_OnReset);
            result = 0;
        } else {
            result = MBi_CallReset();
        }
    }
    OS_RestoreInterrupts(irqState);
    return result;
}

void MB_EndToIdle(void) {
    s32 irqState;

    irqState = OS_DisableInterrupts();
    if (M2C_FIELD(M2C_FIELD(&WM_DMA_NO, void **, 0xC), s32 *, 0x1320) == 0) {
        OS_Terminate();
    }
    MBi_CommEnd();
    OS_RestoreInterrupts(irqState);
}
