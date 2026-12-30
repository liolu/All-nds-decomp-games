#include "hwregs.h"
#include "m2c.h"
extern void OS_DisableScheduler(void);
extern s32 OS_IsThreadTerminated(s32 a);
extern void OS_WakeupThreadDirect(s32 a);
extern void OS_EnableScheduler(void);
s32 WifiSetupSsl_WakeThread(s32 t) {
    volatile u16 *ime = (volatile u16 *) REG_IME_ADDR;
    s32 r             = 0;
    u16 old           = *ime;
    *ime              = 0;
    OS_DisableScheduler();
    if (OS_IsThreadTerminated(t) == 0) {
        OS_WakeupThreadDirect(t);
        r = 1;
    }
    OS_EnableScheduler();
    (void) *ime;
    *ime = old;
    return r;
}
