#include "m2c.h"

void *OSi_RemoveMutexLinkFromQueue(void *);

s32 OS_WakeupThread();

void OSi_UnlockAllMutex(void *thread) {
    void *mutex;

    if (M2C_FIELD(thread, s32 *, 0x88) == 0) {
        return;
    }
    do {
        mutex                        = OSi_RemoveMutexLinkFromQueue(thread + 0x88);
        M2C_FIELD(mutex, s32 *, 0xC) = 0;
        M2C_FIELD(mutex, s32 *, 8)   = 0;
        OS_WakeupThread();
    } while (M2C_FIELD(thread, s32 *, 0x88) != 0);
}
