#include "engine.h"
#include "m2c.h"

void OSi_ExitThread_ArgSpecified(s32, s32);
void OSi_ExitThread(void);
void OSi_CancelThreadAlarmForSleep(s32);
void OSi_RescheduleThread(void);
void OS_SetThreadPriority(s32, s32);
void OS_DisableScheduler(void);
void OS_EnableScheduler(void);
void OS_InitContext(s32, s32, s32);
s32 OS_DisableInterrupts(void);
void OS_RestoreInterrupts(s32);
extern s32 OSi_SystemCallbackInSwitchThread;

void OS_KillThreadWithPriority(s32 thread, s32 arg, s32 priority) {
    s32 irqState;
    s32 stack;

    irqState = OS_DisableInterrupts();
    if (thread == M2C_FIELD(&OSi_SystemCallbackInSwitchThread, s32 *, 0x28)) {
        OSi_ExitThread_ArgSpecified(thread, arg);
    }
    OSi_CancelThreadAlarmForSleep(thread);
    stack = M2C_FIELD(&OSi_SystemCallbackInSwitchThread, s32 *, 0x1C);
    if (stack == 0) {
        stack = M2C_FIELD(thread, s32 *, 0x94) - 4;
    }
    OS_InitContext(thread, (s32) OSi_ExitThread, stack);
    M2C_FIELD(thread, s32 *, 4) = arg;
    M2C_FIELD(thread, s32 *, 0) |= 0x80;
    M2C_FIELD(thread, s32 *, 0x64) = 1;
    OS_DisableScheduler();
    OS_SetThreadPriority(thread, priority);
    OS_EnableScheduler();
    OSi_RescheduleThread();
    OS_RestoreInterrupts(irqState);
}
