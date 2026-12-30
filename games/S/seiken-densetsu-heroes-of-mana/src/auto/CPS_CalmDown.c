/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 OS_WakeupThreadDirect(s32 *);
s32 OS_IsThreadTerminated(s32 *);
s32 OS_DisableInterrupts();
s32 OS_RestoreInterrupts(s32);
extern s32 sCpsCalmDown;
extern M2C_UNK sScavengerThread;

s32 CPS_CalmDown(void) {
    s32 irqState;
    s32 terminated;

    irqState   = OS_DisableInterrupts();
    terminated = OS_IsThreadTerminated(&sScavengerThread);
    if ((terminated == 0) && (sCpsCalmDown == 0)) {
        sCpsCalmDown = 1;
        OS_WakeupThreadDirect(&sScavengerThread);
    }
    OS_RestoreInterrupts(irqState);
    return terminated;
}
