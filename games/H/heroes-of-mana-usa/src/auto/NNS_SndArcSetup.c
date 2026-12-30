/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 pad0[0x10];
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1c;
    s32 f20;
    s32 f24;
    u8 pad28[0x34 - 0x28];
    u8 file[0x84 - 0x34];
    void *volatile p84;
    void *volatile p88;
    void *volatile p8c;
} SndData;

extern u8 InfoDisposeCallback[];
extern u8 FatDisposeCallback[];
extern u8 SymbolDisposeCallback[];

s32 FS_SeekFile(void *, s32, s32);
s32 FS_ReadFile(void *, void *, s32);
void *NNS_SndHeapAlloc(void *, s32, void *, void *, s32);

s32 NNS_SndArcSetup(SndData *arc, void *heap, s32 symbolLoad) {
    s32 readSize;

    if (FS_SeekFile(arc->file, 0, 0) == 0) {
        return 0;
    }
    if (FS_ReadFile(arc->file, arc, 0x30) != 0x30) {
        return 0;
    }
    if (heap != 0) {
        arc->p8c = NNS_SndHeapAlloc(heap, arc->f1c, InfoDisposeCallback, arc, 0);
        if (arc->p8c == 0) {
            return 0;
        }
        if (FS_SeekFile(arc->file, arc->f18, 0) == 0) {
            return 0;
        }
        readSize = FS_ReadFile(arc->file, arc->p8c, arc->f1c);
        if (readSize != arc->f1c) {
            return 0;
        }
        arc->p84 = NNS_SndHeapAlloc(heap, arc->f24, FatDisposeCallback, arc, 0);
        if (arc->p84 == 0) {
            return 0;
        }
        if (FS_SeekFile(arc->file, arc->f20, 0) == 0) {
            return 0;
        }
        readSize = FS_ReadFile(arc->file, arc->p84, arc->f24);
        if (readSize != arc->f24) {
            return 0;
        }
        if (symbolLoad != 0 && arc->f14 != 0) {
            arc->p88 = NNS_SndHeapAlloc(heap, arc->f14, SymbolDisposeCallback, arc, 0);
            if (arc->p88 == 0) {
                return 0;
            }
            if (FS_SeekFile(arc->file, arc->f10, 0) == 0) {
                return 0;
            }
            readSize = FS_ReadFile(arc->file, arc->p88, arc->f14);
            if (readSize != arc->f14) {
                return 0;
            }
        }
    }
    return 1;
}
