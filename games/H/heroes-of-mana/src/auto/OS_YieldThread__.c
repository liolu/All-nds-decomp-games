/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 OS_YieldThread();
s32 OS_Sleep();
extern s32 sYieldWait;

void OS_YieldThread__(void) {
    if (sYieldWait == 0) {
        OS_YieldThread();
        return;
    }
    OS_Sleep();
}
