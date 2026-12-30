/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 OS_GetThreadPriority(s32);
s32 OS_SetThreadPriority(s32, u32);
extern s32 OSi_ThreadInfo;
extern u32 sSslHandshakePriority;

s32 enter_computebound(void) {
    s32 priority;
    s32 thread;

    if ((u32) sSslHandshakePriority >= 0x20U) {
        return -1;
    }
    thread   = M2C_FIELD(&OSi_ThreadInfo, s32 *, 4);
    priority = OS_GetThreadPriority(thread);
    OS_SetThreadPriority(thread, sSslHandshakePriority);
    return priority;
}
