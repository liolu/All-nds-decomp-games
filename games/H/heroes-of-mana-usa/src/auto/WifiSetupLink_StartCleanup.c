/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 OS_DisableInterrupts();
s32 OS_RestoreInterrupts(s32);
s32 WCM_CleanupAsync();
s32 WifiSetupLink_ReturnToIdle();
extern s32 sLinkState;

s32 WifiSetupLink_StartCleanup(void) {
    s32 irqState;

    irqState = OS_DisableInterrupts();
    if (sLinkState == 3) {
        if (WCM_CleanupAsync() != 3) {
            OS_RestoreInterrupts(irqState);
            return 0;
        }
        sLinkState = 2;
        OS_RestoreInterrupts(irqState);
        return 1;
    }
    if (WifiSetupLink_ReturnToIdle() == 1) {
        sLinkState = 2;
        OS_RestoreInterrupts(irqState);
        return 1;
    }
    OS_RestoreInterrupts(irqState);
    return 0;
}
