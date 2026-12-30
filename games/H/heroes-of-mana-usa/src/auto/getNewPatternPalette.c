/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct AnaFileIds {
    s32 group;
    s32 kind;
    s32 fileNo;
} AnaFileIds;
PatternPaletteRes *SearchObjPal(u32, u32);
void *OS_AllocFromHeap(u32, s32, s32);
void MIi_CpuClear16(s16, void *, s32);
void *ReadAnaFile(s32, AnaFileIds *, u32 *);

PatternPaletteRes *getNewPatternPalette(u32 id, u32 mode) {
    PatternPaletteRes *palette;
    u32 size;
    AnaFileIds ids;
    palette = SearchObjPal(id, mode);
    if (palette == 0) {
        palette = OS_AllocFromHeap(0, -1, 0x10);
        MIi_CpuClear16(0, palette, 0x10);
        palette->patternNo   = id;
        palette->refCount    = 1;
        palette->archiveType = (u16) mode;
        ids.kind             = 0;
        switch (mode) {
            case 0:
                ids.group = 3;
                break;
            case 1:
                ids.group = 10;
                break;
            case 3:
                ids.group = 3;
                ids.kind  = 4;
                break;
            case 2:
            default:
                ids.group = 9;
                break;
        }
        ids.fileNo                      = id;
        palette->data                   = ReadAnaFile(3, &ids, &size);
        palette->size                   = size;
        palette->next                   = gBattle->patternPaletteList_ptr;
        gBattle->patternPaletteList_ptr = palette;
    } else {
        palette->refCount += 1;
    }
    return palette;
}
