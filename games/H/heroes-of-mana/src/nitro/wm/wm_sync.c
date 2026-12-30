#include "m2c.h"

s32 OS_DisableInterrupts();

s32 OS_RestoreInterrupts(s32);

void *WMi_GetSystemWork();

s32 WMi_CheckInitialized();

s32 WM_SetIndCallback(s32 callback) {
    s32 result;
    s32 irqState;

    irqState = OS_DisableInterrupts();
    result   = WMi_CheckInitialized();
    if (result != 0) {
        OS_RestoreInterrupts(irqState);
        return result;
    }
    M2C_FIELD(WMi_GetSystemWork(), s32 *, 0xC8) = callback;
    OS_RestoreInterrupts(irqState);
    return 0;
}
