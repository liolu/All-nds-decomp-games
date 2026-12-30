#include "m2c.h"

s32 FS_SuspendArchive(void *);

s32 FS_ResumeArchive(void *);
s32 OS_SleepThread(void *);

s32 OS_DisableInterrupts();

s32 OS_RestoreInterrupts(s32);

s32 FS_UnloadArchiveTables(void *arc) {
    s32 wasRunning;
    s32 isLoaded;
    s32 isTableLoaded;
    s32 loadMem;

    loadMem = 0;
    if (M2C_FIELD(arc, volatile s32 *, 0x1C) & 2) {
        isLoaded = 1;
    } else {
        isLoaded = 0;
    }
    if (isLoaded != 0) {
        wasRunning = FS_SuspendArchive(arc);
        if (M2C_FIELD(arc, volatile s32 *, 0x1C) & 4) {
            isTableLoaded = 1;
        } else {
            isTableLoaded = 0;
        }
        if (isTableLoaded != 0) {
            M2C_FIELD(arc, volatile s32 *, 0x1C) &= ~4;
            loadMem                              = M2C_FIELD(arc, volatile s32 *, 0x44);
            M2C_FIELD(arc, volatile s32 *, 0x44) = 0;
            M2C_FIELD(arc, volatile s32 *, 0x2C) = M2C_FIELD(arc, volatile s32 *, 0x3C);
            M2C_FIELD(arc, volatile s32 *, 0x34) = M2C_FIELD(arc, volatile s32 *, 0x40);
            M2C_FIELD(arc, volatile s32 *, 0x50) = M2C_FIELD(arc, volatile s32 *, 0x48);
        }
        if (wasRunning != 0) {
            FS_ResumeArchive(arc);
        }
    }
    return loadMem;
}

s32 FS_SuspendArchive(void *arc) {
    s32 wasRunning;
    s32 irqState;
    s32 isLoaded;
    s32 isBusy;
    s32 isRunning;
    s32 wasActive;

    irqState = OS_DisableInterrupts();
    if (M2C_FIELD(arc, volatile s32 *, 0x1C) & 8) {
        isLoaded = 1;
    } else {
        isLoaded = 0;
    }
    if (isLoaded == 0) {
        wasActive = 1;
    } else {
        wasActive = 0;
    }
    if (wasActive != 0) {
        if (M2C_FIELD(arc, volatile s32 *, 0x1C) & 0x10) {
            isBusy = 1;
        } else {
            isBusy = 0;
        }
        wasRunning = M2C_FIELD(arc, volatile s32 *, 0x1C);
        if (isBusy != 0) {
            M2C_FIELD(arc, volatile s32 *, 0x1C) = wasRunning | 0x40;
            do {
                OS_SleepThread(arc + 0x14);
                if (M2C_FIELD(arc, volatile s32 *, 0x1C) & 0x40) {
                    isRunning = 1;
                } else {
                    isRunning = 0;
                }
            } while (isRunning != 0);
        } else {
            M2C_FIELD(arc, volatile s32 *, 0x1C) = wasRunning | 8;
        }
    }
    OS_RestoreInterrupts(irqState);
    return wasActive;
}
