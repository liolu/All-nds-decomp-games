#include "m2c.h"

s32 OS_SleepThread(void *);

s32 OSi_EnqueueTail(void *, void *);

s32 OS_DisableInterrupts();

s32 OS_RestoreInterrupts(s32);

extern s32 OSi_ThreadInfo;

void OS_InitMutex(void *mutex) {
    M2C_FIELD(mutex, s32 *, 4)   = 0;
    M2C_FIELD(mutex, s32 *, 0)   = 0;
    M2C_FIELD(mutex, s32 *, 8)   = 0;
    M2C_FIELD(mutex, s32 *, 0xC) = 0;
}

void OS_LockMutex(void *mutex) {
    s32 irqState;
    void *owner;
    void *thread;

    irqState = OS_DisableInterrupts();
    thread   = M2C_FIELD(&OSi_ThreadInfo, void **, 4);
loop_1:
    owner = M2C_FIELD(mutex, void **, 8);
    if (owner == NULL) {
        M2C_FIELD(mutex, void **, 8) = thread;
        M2C_FIELD(mutex, s32 *, 0xC) += 1;
        OSi_EnqueueTail(thread, mutex);
    } else if (owner == thread) {
        M2C_FIELD(mutex, s32 *, 0xC) += 1;
    } else {
        M2C_FIELD(thread, void **, 0x84) = mutex;
        OS_SleepThread(mutex);
        M2C_FIELD(thread, void **, 0x84) = NULL;
        goto loop_1;
    }
    OS_RestoreInterrupts(irqState);
}
