/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 OS_DisableInterrupts();
s32 OS_RestoreInterrupts(s32);
s32 WCMi_GetSystemWork();
s32 WcmSearchIndexedApList(s32);

s32 WCM_PointApList(s32 index) {
    s32 entry;
    s32 irqState;

    irqState = OS_DisableInterrupts();
    if (WCMi_GetSystemWork() == 0) {
        OS_RestoreInterrupts(irqState);
        return 0;
    }
    entry = WcmSearchIndexedApList(index);
    if (entry == 0) {
        OS_RestoreInterrupts(irqState);
        return 0;
    }
    OS_RestoreInterrupts(irqState);
    return entry + 0x10;
}
