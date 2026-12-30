#include "engine.h"
#include "m2c.h"

s32 WMi_CheckInitialized();

extern s32 wmInitialized;
s32 OS_DisableInterrupts(void);
void OS_RestoreInterrupts(s32);

s32 WMi_GetStatusAddress(void) {
    if (WMi_CheckInitialized() != 0) {
        return 0;
    }
    return M2C_FIELD(M2C_FIELD(&wmInitialized, void **, 4), s32 *, 4);
}

s32 WM_GetAID(void) {
    s32 irqState;
    u16 aid;

    irqState = OS_DisableInterrupts();
    if (M2C_FIELD(&wmInitialized, void **, 4) != NULL) {
        aid = M2C_FIELD(M2C_FIELD(&wmInitialized, void **, 4), u16 *, 0x150);
    } else {
        aid = 0;
    }
    OS_RestoreInterrupts(irqState);
    return (s32) aid;
}

s32 WM_GetConnectedAIDs(void) {
    s32 irqState;
    s32 aid;

    irqState = OS_DisableInterrupts();
    if (M2C_FIELD(&wmInitialized, void **, 4) != NULL) {
        aid = M2C_FIELD(M2C_FIELD(&wmInitialized, void **, 4), s32 *, 0x14C);
    } else {
        aid = 0;
    }
    OS_RestoreInterrupts(irqState);
    return (s32) (u16) aid;
}
