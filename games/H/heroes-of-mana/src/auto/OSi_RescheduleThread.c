#include "m2c.h"

typedef struct OSThread {
    u8 pad_0[0x64];
    u32 state;
} OSThread;

typedef struct OSiSystem {
    void (*switchCallback)(OSThread *, OSThread *);
    u32 rescheduleCount;
    OSThread **currentPtr;
    u8 pad_C[0x1C];
    OSThread *current;
} OSiSystem;

typedef struct OSiThreadInfo {
    u16 needReschedule;
    u16 irqDepth;
    u8 pad_4[0x8];
    void (*switchCallback)(OSThread *, OSThread *);
} OSiThreadInfo;

extern OSiSystem OSi_SystemCallbackInSwitchThread;
extern OSiThreadInfo OSi_ThreadInfo;

s32 OS_GetProcMode(void);
void *OS_SelectThread(void);
s32 OS_SaveContext(void *arg0);
void OS_LoadContext(void *arg0);

void OSi_RescheduleThread(void) {
    OSThread *cur;
    OSThread *next;
    OSiThreadInfo *info;

    info = &OSi_ThreadInfo;
    if (OSi_SystemCallbackInSwitchThread.rescheduleCount != 0) {
        return;
    }
    if (info->irqDepth != 0 || OS_GetProcMode() == 0x12) {
        info->needReschedule = 1;
        return;
    }
    cur  = *OSi_SystemCallbackInSwitchThread.currentPtr;
    next = OS_SelectThread();
    if (cur == next || next == NULL) {
        return;
    }
    if (cur->state != 2) {
        if (OS_SaveContext(cur) != 0) {
            return;
        }
    }
    {
        void (*cb)(OSThread *, OSThread *) = OSi_SystemCallbackInSwitchThread.switchCallback;
        if (cb != NULL) {
            cb(cur, next);
        }
    }
    {
        void (*cb2)(OSThread *, OSThread *) = info->switchCallback;
        if (cb2 != NULL) {
            cb2(cur, next);
        }
    }
    OSi_SystemCallbackInSwitchThread.current = next;
    OS_LoadContext(next);
}
