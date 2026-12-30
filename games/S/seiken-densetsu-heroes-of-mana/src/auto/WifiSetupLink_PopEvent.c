/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

extern s32 sEventWritePos;
extern s32 sEventReadPos;
extern s32 sEventQueue[];

s32 OS_DisableInterrupts(void);
void OS_RestoreInterrupts(s32);

s32 WifiSetupLink_PopEvent(void) {
    s32 r;
    s32 n;
    s32 st;

    st = OS_DisableInterrupts();
    n  = sEventReadPos;
    if (sEventWritePos == n) {
        r = 0;
    } else {
        r = sEventQueue[n];
        n += 1;
        sEventReadPos = n;
        if (n >= 4) {
            sEventReadPos = 0;
        }
    }
    OS_RestoreInterrupts(st);
    return r;
}
