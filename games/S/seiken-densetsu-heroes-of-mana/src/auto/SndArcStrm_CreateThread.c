/* compiler: 1.2/sp3  */
#include "m2c.h"

typedef struct StrmThreadWork {
    u8 thread[0xC0];
    u8 stack[0x400];
    void *commandHead;
    void *commandTail;
    u8 mutex[0x18];
    u8 playerList[0xC];
} StrmThreadWork;

s32 OS_CreateThread();
s32 OS_InitMutex();
s32 OS_WakeupThreadDirect();
s32 NNS_FndInitList();
extern s32 StrmThread;

void SndArcStrm_CreateThread(StrmThreadWork *thread, s32 priority) {
    OS_CreateThread(thread, &StrmThread, thread, &thread->commandHead, sizeof(thread->stack), priority);
    NNS_FndInitList(thread->playerList, 0);
    OS_InitMutex(thread->mutex);
    thread->commandTail = NULL;
    thread->commandHead = thread->commandTail;
    OS_WakeupThreadDirect(thread);
}
