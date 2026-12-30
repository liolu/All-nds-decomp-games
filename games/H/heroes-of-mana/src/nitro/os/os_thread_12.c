/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
#include "m2c.h"

s32 OSi_RescheduleThread();

s32 OS_DisableInterrupts();

s32 OS_RestoreInterrupts(s32);
struct Thread02001ff0 {
    char _0[0x64];
    int field_64;
    struct Thread02001ff0 *next;
};
struct Globals02001ff0 {
    char _0[0x2c];
    struct Thread02001ff0 *list;
};
extern struct Globals02001ff0 OSi_SystemCallbackInSwitchThread;

void OS_WakeupThreadDirect(void *thread) {
    s32 irqState;

    irqState                       = OS_DisableInterrupts();
    M2C_FIELD(thread, s32 *, 0x64) = 1;
    OSi_RescheduleThread();
    OS_RestoreInterrupts(irqState);
}

/* OSi_SelectThread from https://github.com/Yokimitsuro/khdays-decomp libs/nitro/os/calls/OSi_SelectThread.c (license:
 * CC0-1.0), reused by tools/donor_match.py */
void *OS_SelectThread(void) {
    struct Thread02001ff0 *t = OSi_SystemCallbackInSwitchThread.list;
    while (t != 0 && t->field_64 != 1) {
        t = t->next;
    }
    return t;
}
