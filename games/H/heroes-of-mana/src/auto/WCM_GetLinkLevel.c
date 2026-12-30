/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 OS_DisableInterrupts();
s32 OS_RestoreInterrupts(s32);
void *WCMi_GetSystemWork();
s32 WcmGetLinkLevel();

s32 WCM_GetLinkLevel(void) {
    s32 irqState;
    s32 level;
    void *work;

    irqState = OS_DisableInterrupts();
    work     = WCMi_GetSystemWork();
    level    = 0;
    if ((work != NULL) && (M2C_FIELD(work, s32 *, 0x2260) == 9)) {
        level = WcmGetLinkLevel();
    }
    OS_RestoreInterrupts(irqState);
    return level;
}
