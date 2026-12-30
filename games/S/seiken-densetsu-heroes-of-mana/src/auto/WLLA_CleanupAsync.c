/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 OS_DisableInterrupts();
s32 OS_RestoreInterrupts(s32);
s32 WCM_CleanupAsync();
s32 WLLA_ResumeCommand();
extern s32 sWllaState;

s32 WLLA_CleanupAsync(void) {
    s32 irqState;

    irqState = OS_DisableInterrupts();
    if (sWllaState == 3) {
        if (WCM_CleanupAsync() != 3) {
            OS_RestoreInterrupts(irqState);
            return 0;
        }
        sWllaState = 2;
        OS_RestoreInterrupts(irqState);
        return 1;
    }
    if (WLLA_ResumeCommand() == 1) {
        sWllaState = 2;
        OS_RestoreInterrupts(irqState);
        return 1;
    }
    OS_RestoreInterrupts(irqState);
    return 0;
}
