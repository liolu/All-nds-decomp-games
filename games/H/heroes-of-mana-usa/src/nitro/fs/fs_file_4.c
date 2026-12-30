#include "engine.h"
#include "m2c.h"

s32 OS_DisableInterrupts(void);
void OS_RestoreInterrupts(s32);
s32 FSi_ReadFileCore(s32, s32, s32, s32);

void FS_CancelFile(s32 file) {
    s32 irqState;
    s32 isBusy;
    void *arc;

    irqState = OS_DisableInterrupts();
    if (M2C_FIELD(file, volatile s32 *, 0xC) & 1) {
        isBusy = 1;
    } else {
        isBusy = 0;
    }
    if (isBusy != 0) {
        M2C_FIELD(file, volatile s32 *, 0xC) |= 2;
        arc = M2C_FIELD(file, void **, 8);
        M2C_FIELD(arc, volatile s32 *, 0x1C) |= 0x20;
    }
    OS_RestoreInterrupts(irqState);
}

void FS_ReadFileAsync(s32 file, s32 dst, s32 len) {
    FSi_ReadFileCore(file, dst, len, 1);
}
