#include "m2c.h"

u32 OS_DisableInterrupts(void);                            /* extern */
void OS_RestoreInterrupts(u32 arg0);                       /* extern */

void MIi_DmaSetParams(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u32 irq;
    u32 *p;

    irq  = OS_DisableInterrupts();
    p    = (u32 *) (arg0 * 0xC + 0x040000B0);
    p[0] = arg1;
    p[1] = arg2;
    p[2] = arg3;
    OS_RestoreInterrupts(irq);
}
