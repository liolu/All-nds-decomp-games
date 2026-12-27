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

static inline BOOL IsLoaded(volatile const FSArchive *arc) {
    return (arc->flag & 2) ? 1 : 0;
}

static inline BOOL IsTableLoaded(volatile const FSArchive *arc) {
    return (arc->flag & 4) ? 1 : 0;
}

BOOL func_02009d04(FSArchive *arc);
void func_02009da0(FSArchive *arc);

void *func_02009c78(FSArchive *arc) {
    void *memory = NULL;

    if (IsLoaded(arc)) {
        BOOL resume = func_02009d04(arc);

        if (IsTableLoaded(arc)) {
            arc->flag &= ~4;
            memory           = arc->tableMemory;
            arc->tableMemory = NULL;
            arc->fat         = arc->fatBackup;
            arc->fnt         = arc->fntBackup;
            arc->readFunc    = arc->readFuncBackup;
        }
        if (resume) {
            func_02009da0(arc);
        }
    }
    return memory;
}
