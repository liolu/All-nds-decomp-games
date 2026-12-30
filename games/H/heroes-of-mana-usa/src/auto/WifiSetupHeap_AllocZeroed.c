#include "m2c.h"

s32 OS_DisableIrqMask(s32);
s32 OS_EnableIrqMask(s32);
s32 NNS_FndAllocFromExpHeapEx(s32, s32, s32);
s32 OS_Terminate();
extern s32 sHeap;

s32 WifiSetupHeap_AllocZeroed(s32 size, s32 align) {
    s32 irqState;
    s32 block;

    irqState = OS_DisableIrqMask(1);
    block    = NNS_FndAllocFromExpHeapEx(sHeap, size, align);
    if (block == 0) {
        OS_Terminate();
    }
    OS_EnableIrqMask(irqState);
    return block;
}
