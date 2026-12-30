#include "m2c.h"

typedef struct OSThread {
    u8 pad_0[0x64];
    u32 state;
    struct OSThread *next;
    u8 pad_6C[0xC];
    u32 queue;
    u8 pad_7C[0x20];
    u8 joinQueue[0x8];
} OSThread;

typedef struct OSiSystem {
    u8 pad_0[0x28];
    OSThread *current;
} OSiSystem;

extern OSiSystem OSi_SystemCallbackInSwitchThread;

u32 OS_DisableInterrupts(void);
void OS_RestoreInterrupts(u32 arg0);
void OSi_ExitThread_Destroy(void);
void OS_DisableScheduler(void);
void OSi_UnlockAllMutex(void *arg0);
void OSi_CancelThreadAlarmForSleep(void *arg0);
void OSi_RemoveSpecifiedLinkFromQueue(s32 arg0, void *arg1);
void OSi_RemoveThreadFromList(void *arg0);
void OS_WakeupThread(void *arg0);
void OS_EnableScheduler(void);
void OSi_RescheduleThread(void);

void OS_DestroyThread(OSThread *thread) {
    u32 irqState;

    irqState = OS_DisableInterrupts();
    if (OSi_SystemCallbackInSwitchThread.current == thread) {
        OSi_ExitThread_Destroy();
    }
    OS_DisableScheduler();
    OSi_UnlockAllMutex(thread);
    OSi_CancelThreadAlarmForSleep(thread);
    if (thread->queue != 0) {
        OSi_RemoveSpecifiedLinkFromQueue(thread->queue, thread);
    }
    OSi_RemoveThreadFromList(thread);
    thread->state = 2;
    OS_WakeupThread(thread->joinQueue);
    OS_EnableScheduler();
    OS_RestoreInterrupts(irqState);
    OSi_RescheduleThread();
}
