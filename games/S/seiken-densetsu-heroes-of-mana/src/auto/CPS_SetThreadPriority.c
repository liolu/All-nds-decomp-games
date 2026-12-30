/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 OS_SetThreadPriority(s32 *, s32);
extern s32 sCpsThreadPriority;
extern M2C_UNK sScavengerThread;
extern M2C_UNK sCpsRecvThread;

void CPS_SetThreadPriority(s32 priority) {
    sCpsThreadPriority = priority;
    OS_SetThreadPriority(&sCpsRecvThread, priority);
    OS_SetThreadPriority(&sScavengerThread, priority);
}
