#include "m2c.h"

s32 OS_SetDPermissionsForProtectionRegion(s32, s32);

s32 OS_DisableInterrupts();

s32 OS_RestoreInterrupts(s32);

s32 CTRDG_IsOptionCartridge();

extern s32 CTRDGi_EnableFlag;

void CTRDG_Enable(s32 enable) {
    s32 accessMode;
    s32 irqState;

    irqState          = OS_DisableInterrupts();
    CTRDGi_EnableFlag = enable;
    if (CTRDG_IsOptionCartridge() == 0) {
        if (enable != 0) {
            accessMode = 0x1000;
        } else {
            accessMode = 0x5000;
        }
        OS_SetDPermissionsForProtectionRegion(0xF000, accessMode);
    }
    OS_RestoreInterrupts(irqState);
}
