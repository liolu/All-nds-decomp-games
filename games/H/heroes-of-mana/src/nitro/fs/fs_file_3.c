#include "m2c.h"

s32 OS_SleepThread(void *);

s32 OS_DisableInterrupts();

s32 OS_RestoreInterrupts(s32);

s32 FSi_ExecuteSyncCommand(void *);

s32 FS_WaitAsync(void *file) {
    s32 irqState;
    s32 isBusy;
    s32 stillBusy;
    s32 isSync;

    isSync   = 0;
    irqState = OS_DisableInterrupts();
    if (M2C_FIELD(file, volatile s32 *, 0xC) & 1) {
        isBusy = 1;
    } else {
        isBusy = 0;
    }
    if (isBusy != 0) {
        if (!(M2C_FIELD(file, volatile s32 *, 0xC) & 0x44)) {
            isSync = 1;
        } else {
            isSync = 0;
        }
        if (isSync != 0) {
            M2C_FIELD(file, volatile s32 *, 0xC) |= 4;
            do {
                OS_SleepThread(file + 0x18);
            } while (!(M2C_FIELD(file, volatile s32 *, 0xC) & 0x40));
        } else {
            do {
                OS_SleepThread(file + 0x18);
                if (M2C_FIELD(file, volatile s32 *, 0xC) & 1) {
                    stillBusy = 1;
                } else {
                    stillBusy = 0;
                }
            } while (stillBusy != 0);
        }
    }
    OS_RestoreInterrupts(irqState);
    if (isSync != 0) {
        return FSi_ExecuteSyncCommand(file);
    }
    if (M2C_FIELD(file, volatile s32 *, 0x14) == 0) {
        return 1;
    }
    return 0;
}
