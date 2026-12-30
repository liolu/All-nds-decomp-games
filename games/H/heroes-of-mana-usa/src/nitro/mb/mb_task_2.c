#include "m2c.h"

s32 OS_DisableInterrupts();

s32 OS_RestoreInterrupts(s32);

s32 MBi_IsTaskAvailable();

s32 MBi_SetTask(s32, s32, s32, s32);

extern s32 mbi_task_work;

void MBi_EndTaskThread(s32 callback) {
    s32 irqState;

    irqState = OS_DisableInterrupts();
    if (MBi_IsTaskAvailable() != 0) {
        MBi_SetTask(mbi_task_work + 0xC4, 0, callback, 0);
    }
    OS_RestoreInterrupts(irqState);
}
