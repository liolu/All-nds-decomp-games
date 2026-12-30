/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 OS_DisableInterrupts(void);
void OS_RestoreInterrupts(s32);
extern s32 sEventWritePos;
extern s32 sEventReadPos;
extern s32 sEventQueue;

void WifiSetupLink_ClearEvents(void) {
    s32 i;
    s32 *p;
    s32 old;

    old            = OS_DisableInterrupts();
    sEventWritePos = 0;
    sEventReadPos  = 0;
    p              = &sEventQueue;
    i              = 0;
    do {
        *p++ = 0;
        i++;
    } while (i < 4);
    OS_RestoreInterrupts(old);
}
