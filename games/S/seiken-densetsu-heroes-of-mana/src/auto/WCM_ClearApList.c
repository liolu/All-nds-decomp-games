/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 MI_CpuFill8(s32, s32, s32);
s32 OS_DisableInterrupts();
s32 OS_RestoreInterrupts(s32);
void *WCMi_GetSystemWork();

void WCM_ClearApList(void) {
    s32 list;
    s32 irqState;
    void *work;
    s32 n;

    irqState = OS_DisableInterrupts();
    work     = WCMi_GetSystemWork();
    if (work == NULL) {
        OS_RestoreInterrupts(irqState);
        return;
    }
    list = M2C_FIELD(work, s32 *, 0x2270);
    if (list != 0) {
        n = M2C_FIELD(work, s32 *, 0x2274);
        if (n > 0) {
            MI_CpuFill8(list, 0, n);
        }
    }
    OS_RestoreInterrupts(irqState);
}
