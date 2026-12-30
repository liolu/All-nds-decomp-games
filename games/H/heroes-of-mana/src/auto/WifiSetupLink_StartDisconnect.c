/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 OS_DisableInterrupts();
s32 OS_RestoreInterrupts(s32);
s32 WCM_DisconnectAsync();
extern s32 sLinkState;

s32 WifiSetupLink_StartDisconnect(void) {
    s32 irqState;

    irqState = OS_DisableInterrupts();
    if ((sLinkState == 7) && (WCM_DisconnectAsync() == 3)) {
        sLinkState = 4;
        OS_RestoreInterrupts(irqState);
        return 1;
    }
    OS_RestoreInterrupts(irqState);
    return 0;
}
