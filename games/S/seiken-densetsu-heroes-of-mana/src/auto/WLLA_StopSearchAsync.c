/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 OS_DisableInterrupts();
s32 OS_RestoreInterrupts(s32);
s32 WCM_SearchAsync(s32, s32, s32);
extern s32 sWllaState;

s32 WLLA_StopSearchAsync(void) {
    s32 irqState;

    irqState = OS_DisableInterrupts();
    if ((sWllaState == 5) && (WCM_SearchAsync(0, 0, 0) == 3)) {
        sWllaState = 4;
        OS_RestoreInterrupts(irqState);
        return 1;
    }
    OS_RestoreInterrupts(irqState);
    return 0;
}
