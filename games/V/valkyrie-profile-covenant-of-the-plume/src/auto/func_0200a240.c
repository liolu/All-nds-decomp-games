/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
#include "m2c.h"

typedef int BOOL;

typedef struct {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ void *syncQueue[2];
    /* 0x1C */ u32 flag; /* also changed by the card / DMA interrupts */
    /* 0x20 */ u8 unk_20[0xC];
    /* 0x2C */ u32 fat;
    /* 0x30 */ u32 fatSize;
    /* 0x34 */ u32 fnt;
    /* 0x38 */ u32 fntSize;
    /* 0x3C */ u32 fatBackup;
    /* 0x40 */ u32 fntBackup;
    /* 0x44 */ void *tableMemory;
    /* 0x48 */ void *readFuncBackup;
    /* 0x4C */ void *unk_4C;
    /* 0x50 */ void *readFunc;
} FSArchive;

typedef struct {
    /* 0x00 */ u8 unk_00[8];
    /* 0x08 */ FSArchive *archive;
    /* 0x0C */ u32 stat; /* also changed by the card / DMA interrupts */
    /* 0x10 */ u8 unk_10[4];
    /* 0x14 */ int error;
    /* 0x18 */ void *queue[2];
} FSFile;

static inline BOOL FS_IsBusy(volatile const FSFile *file) {
    return (file->stat & 1) ? 1 : 0;
}

static inline u32 FS_GetStat(volatile const FSFile *file) {
    return file->stat;
}

s32 func_02006a40(void);       /* disable interrupts */
s32 func_02006a54(s32 state); /* restore interrupts */
void func_020052d8(void *queue); /* sleep on a thread queue */
BOOL func_020097dc(FSFile *file);

BOOL func_0200a240(FSFile *file) {
    BOOL execute = 0;
    s32 state    = func_02006a40();

    if (FS_IsBusy(file)) {
        execute = !(FS_GetStat(file) & 0x44);
        if (execute) {
            file->stat |= 4;
            do {
                func_020052d8(file->queue);
            } while (!(FS_GetStat(file) & 0x40));
        } else {
            do {
                func_020052d8(file->queue);
            } while (FS_IsBusy(file));
        }
    }
    func_02006a54(state);
    if (execute) {
        return func_020097dc(file);
    }
    return file->error == 0;
}
