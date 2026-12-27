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

static inline BOOL IsSuspended(volatile const FSArchive *arc) {
    return (arc->flag & 8) ? 1 : 0;
}

static inline BOOL IsRunning(volatile const FSArchive *arc) {
    return (arc->flag & 0x10) ? 1 : 0;
}

static inline BOOL IsSuspending(volatile const FSArchive *arc) {
    return (arc->flag & 0x40) ? 1 : 0;
}

s32 func_02006a40(void);       /* disable interrupts */
s32 func_02006a54(s32 state); /* restore interrupts */
void func_020052d8(void *queue); /* sleep on a thread queue */

BOOL func_02009d04(FSArchive *arc) {
    s32 state      = func_02006a40();
    BOOL wasActive = !IsSuspended(arc);

    if (wasActive) {
        if (IsRunning(arc)) {
            arc->flag |= 0x40;
            do {
                func_020052d8(arc->syncQueue);
            } while (IsSuspending(arc));
        } else {
            arc->flag |= 8;
        }
    }
    func_02006a54(state);
    return wasActive;
}
