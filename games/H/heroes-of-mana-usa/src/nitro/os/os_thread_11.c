#include "m2c.h"

s32 OSi_InsertLinkToQueue(s32, void *);

s32 OSi_RescheduleThread();

s32 OS_DisableInterrupts();

s32 OS_RestoreInterrupts(s32);

extern s32 OSi_SystemCallbackInSwitchThread;

void OS_SleepThread(s32 queue) {
    s32 irqState;
    void *thread;

    irqState = OS_DisableInterrupts();
    thread   = *M2C_FIELD(&OSi_SystemCallbackInSwitchThread, void ***, 8);
    if (queue != 0) {
        M2C_FIELD(thread, s32 *, 0x78) = queue;
        OSi_InsertLinkToQueue(queue, thread);
    }
    M2C_FIELD(thread, s32 *, 0x64) = 0;
    OSi_RescheduleThread();
    OS_RestoreInterrupts(irqState);
}
