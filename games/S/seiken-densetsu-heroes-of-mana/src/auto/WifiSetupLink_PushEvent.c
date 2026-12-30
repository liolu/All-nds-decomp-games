/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

extern s32 sEventWritePos;
extern s32 sEventReadPos;
extern s32 sEventQueue[];

void WifiSetupLink_PushEvent(s32 event) {
    s32 next;
    s32 cur;

    cur  = sEventReadPos;
    next = sEventWritePos + 1;
    if ((next != cur) && (sEventWritePos != (cur + 3))) {
        sEventQueue[sEventWritePos] = event;
        sEventWritePos              = next;
        if (next >= 4) {
            sEventWritePos = 0;
        }
    }
}
