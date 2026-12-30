#include "m2c.h"

s32 OSi_RemoveSpecifiedLinkFromQueue(s32, void *);

s32 OSi_RemoveThreadFromList(void *);

s32 OS_WakeupThread(void *);

s32 OSi_RescheduleThread();

s32 OS_DisableScheduler();

s32 OS_EnableScheduler();

s32 OSi_UnlockAllMutex(void *);

s32 OS_Terminate();

extern s32 OSi_SystemCallbackInSwitchThread;

void OSi_ExitThread_Destroy(void) {
    s32 queue;
    void *thread;

    thread = *M2C_FIELD(&OSi_SystemCallbackInSwitchThread, void ***, 8);
    OS_DisableScheduler();
    OSi_UnlockAllMutex(thread);
    queue = M2C_FIELD(thread, s32 *, 0x78);
    if (queue != 0) {
        OSi_RemoveSpecifiedLinkFromQueue(queue, thread);
    }
    OSi_RemoveThreadFromList(thread);
    M2C_FIELD(thread, s32 *, 0x64) = 2;
    OS_WakeupThread(thread + 0x9C);
    OS_EnableScheduler();
    OSi_RescheduleThread();
    OS_Terminate();
}
