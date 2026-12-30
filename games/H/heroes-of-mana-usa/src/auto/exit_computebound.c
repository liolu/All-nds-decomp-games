/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 OSi_ThreadInfo[];

s32 OS_SetThreadPriority(void *, s32);

void exit_computebound(u32 priority) {
    if (priority >= 0x20) {
        return;
    }
    OS_SetThreadPriority((void *) OSi_ThreadInfo[1], priority);
}
