/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 OS_DisableInterrupts();
s32 OS_RestoreInterrupts(s32);
void *WCMi_GetSystemWork();

s32 WCM_CountApList(void) {
    s32 *list;
    s32 irqState;
    s32 count;
    void *work;

    irqState = OS_DisableInterrupts();
    work     = WCMi_GetSystemWork();
    count    = 0;
    if (work == NULL) {
        OS_RestoreInterrupts(irqState);
        return 0;
    }
    list = M2C_FIELD(work, s32 **, 0x2270);
    if ((list != NULL) && ((u32) M2C_FIELD(work, u32 *, 0x2274) > 0xCU)) {
        count = *list;
    }
    OS_RestoreInterrupts(irqState);
    return count;
}
