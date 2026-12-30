#include "m2c.h"

s32 OS_WakeupThread(void *);

s32 OS_DisableInterrupts();

s32 OS_RestoreInterrupts(s32);

s32 FSi_TranslateCommand(void *, s32);

void *FSi_NextCommand(s32);

void FSi_ExecuteAsyncCommand(void *file) {
    s32 archive;
    s32 irqState;
    s32 isCanceled;
    void *cur;

    cur     = file;
    archive = M2C_FIELD(cur, volatile s32 *, 8);
    if (cur == NULL) {
        return;
    }
loop_3:
    irqState = OS_DisableInterrupts();
    M2C_FIELD(cur, volatile s32 *, 0xC) |= 0x40;
    if (M2C_FIELD(cur, volatile s32 *, 0xC) & 4) {
        isCanceled = 1;
    } else {
        isCanceled = 0;
    }
    if (isCanceled != 0) {
        OS_WakeupThread(cur + 0x18);
        OS_RestoreInterrupts(irqState);
        return;
    }
    M2C_FIELD(cur, volatile s32 *, 0xC) |= 8;
    OS_RestoreInterrupts(irqState);
    if (FSi_TranslateCommand(cur, M2C_FIELD(cur, volatile s32 *, 0x10)) == 6) {
        return;
    }
    cur = FSi_NextCommand(archive);
    if (cur == NULL) {
        return;
    }
    goto loop_3;
}
