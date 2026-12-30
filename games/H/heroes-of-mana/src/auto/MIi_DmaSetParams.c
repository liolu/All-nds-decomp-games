#include "m2c.h"

u32 OS_DisableInterrupts(void);
void OS_RestoreInterrupts(u32 dmaNo);

void MIi_DmaSetParams(s32 dmaNo, s32 src, s32 dest, s32 ctrl) {
    u32 irq;
    u32 *p;

    irq  = OS_DisableInterrupts();
    p    = (u32 *) (dmaNo * 0xC + 0x040000B0);
    p[0] = src;
    p[1] = dest;
    p[2] = ctrl;
    OS_RestoreInterrupts(irq);
}
