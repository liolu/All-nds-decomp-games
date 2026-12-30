#include "m2c.h"

s32 OS_WakeupThreadDirect(void *);

void OSi_SleepAlarmCallback(void **threadPtr) {
    void *thread;

    thread                         = *threadPtr;
    *threadPtr                     = NULL;
    M2C_FIELD(thread, s32 *, 0xB0) = 0;
    OS_WakeupThreadDirect(thread);
}
