/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 OS_DisableIrqMask(s32);
s32 OS_EnableIrqMask(s32);
s32 NNS_FndFreeToExpHeap(s32, s32);
extern s32 sHeap;

void DWCi_HEAPlFree2(s32 ptr) {
    s32 irqMask;

    irqMask = OS_DisableIrqMask(1);
    if (ptr == 0) {
        return;
    }
    NNS_FndFreeToExpHeap(sHeap, ptr);
    OS_EnableIrqMask(irqMask);
}
