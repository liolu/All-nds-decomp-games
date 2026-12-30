#include "m2c.h"

s32 MBi_StartParentCore();

extern s32 WM_DMA_NO;
s32 WM_Reset(s32);

s32 MBi_CheckWmErrcode(s32, s32);
s32 MBi_CallReset();

void MB_StartParentFromIdle(s32 channel) {
    M2C_FIELD(M2C_FIELD(&WM_DMA_NO, void **, 0xC), s32 *, 0x1320) = 1;
    MBi_StartParentCore(channel);
}

s32 MBi_CallReset(void) {
    s32 result;

    result = WM_Reset(M2C_FIELD(M2C_FIELD(&WM_DMA_NO, void **, 8), s32 *, 0x508));
    MBi_CheckWmErrcode(1, result);
    if (result == 2) {
        result = 0;
    }
    return result;
}

void MBi_OnReset(void) {
    MBi_CallReset();
}
