/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 OS_DisableIrqMask(s32);
s32 OS_EnableIrqMask(s32);
u8 FX_ModS32(s32, u16);
s32 OS_Terminate();

void DWCi_QUElPushBack(void *queue, s32 item) {
    s32 irqMask;
    u8 next;

    irqMask = OS_DisableIrqMask(1);
    next    = FX_ModS32(M2C_FIELD(queue, u8 *, 3) + 1, M2C_FIELD(queue, u16 *, 0));
    if (next == M2C_FIELD(queue, u8 *, 2)) {
        OS_Terminate();
    }
    M2C_FIELD((queue + (M2C_FIELD(queue, u8 *, 3) * 4)), s32 *, 4) = item;
    M2C_FIELD(queue, u8 *, 3)                                      = next;
    OS_EnableIrqMask(irqMask);
}
