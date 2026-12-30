/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 OS_DisableIrqMask(s32);
s32 OS_EnableIrqMask(s32);
s32 NNS_FndFreeToExpHeap(s32);
extern s32 sHeap;

void DWCi_HEAPlFree_(s32 *ptrAddr) {
    s32 irqMask;

    irqMask = OS_DisableIrqMask(1);
    if (*ptrAddr == 0) {
        return;
    }
    NNS_FndFreeToExpHeap(sHeap);
    OS_EnableIrqMask(irqMask);
    *ptrAddr = 0;
}
