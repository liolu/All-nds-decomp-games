#include "m2c.h"

s32 OS_FreeToHeap(s32, s32, s32);
s32 OS_DisableInterrupts();
s32 OS_RestoreInterrupts(s32);

void WifiSetupPlatform_DwcFree(void *name, s32 ptr) {
    s32 irqState;

    if (ptr == 0) {
        return;
    }
    irqState = OS_DisableInterrupts();
    OS_FreeToHeap(0, -1, ptr);
    OS_RestoreInterrupts(irqState);
}
