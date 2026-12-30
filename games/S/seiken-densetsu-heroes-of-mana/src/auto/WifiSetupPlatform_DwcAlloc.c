#include "m2c.h"

s32 OS_AllocFromHeap(s32, s32, s32);
s32 OS_DisableInterrupts();
s32 OS_RestoreInterrupts(s32);

s32 WifiSetupPlatform_DwcAlloc(void *name, s32 size) {
    s32 block;
    s32 irqState;

    irqState = OS_DisableInterrupts();
    block    = OS_AllocFromHeap(0, -1, size);
    OS_RestoreInterrupts(irqState);
    return block;
}
