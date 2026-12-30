#include "m2c.h"

s32 OS_CreateThread(void *, s32 *, void *, s32 *, s32, s32);

s32 OS_WakeupThreadDirect(void *);

s32 OS_DisableInterrupts();

s32 OS_RestoreInterrupts(s32);

s32 CTRDGi_InitTaskInfo(s32 *);

extern void *ctrdgi_task_work;
extern s32 ctrdgi_task_list;
extern s32 __console_exit;
extern s32 CTRDGi_TaskThread;

void CTRDGi_InitTaskThread(void *taskWork) {
    s32 irqState;

    irqState = OS_DisableInterrupts();
    if (ctrdgi_task_work == NULL) {
        ctrdgi_task_work = taskWork;
        CTRDGi_InitTaskInfo(taskWork + 0xC4);
        CTRDGi_InitTaskInfo(&ctrdgi_task_list);
        M2C_FIELD(taskWork, s32 *, 0xC0) = 0;
        OS_CreateThread(taskWork, &CTRDGi_TaskThread, taskWork, &__console_exit, 0x400, 0x14);
        OS_WakeupThreadDirect(taskWork);
    }
    OS_RestoreInterrupts(irqState);
}
