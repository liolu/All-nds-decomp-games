#include "m2c.h"
extern void func_0200dd58(void);
extern s32 func_0200e18c(s32 a);
extern void OS_WakeupThreadDirect(s32 a);
extern void OS_EnableScheduler(void);
s32 func_ov123_020c8ce0(s32 t) {
    volatile u16 *ime = (volatile u16 *) 0x4000208;
    s32 r             = 0;
    u16 old           = *ime;
    *ime              = 0;
    func_0200dd58();
    if (func_0200e18c(t) == 0) {
        OS_WakeupThreadDirect(t);
        r = 1;
    }
    OS_EnableScheduler();
    (void) *ime;
    *ime = old;
    return r;
}
