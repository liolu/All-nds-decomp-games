/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    s32 group;
    s32 kind;
    s32 fileNo;
    s32 unk_C;
    s32 unk_10;
} AnaFileIds;

void MIi_CpuCopy16(void *src, void *dst, u32 size);
void OS_FreeToHeap(s32 arena, s32 heap, void *p);
void *ReadFileAndUncomp(s32 kind, AnaFileIds *ids, s32 *size);
u16 SearchCanUseBtlBgVramNo(u16 n, u16 screen);
extern MessageSystem *gMessage;

void MesFrameChrLoad(s32 screen) {
    AnaFileIds ids;
    s32 size;
    void *chrData;
    u16 i;

    if (gMessage->windows[(u32) screen].unk_4_0) {
        return;
    }
    ids.group                           = 5;
    ids.kind                            = 1;
    ids.fileNo                          = 0;
    chrData                             = ReadFileAndUncomp(3, &ids, &size);
    gMessage->windows[screen].tileCount = 0x80;
    gMessage->windows[screen].firstTile = SearchCanUseBtlBgVramNo(gMessage->windows[screen].tileCount, screen);
    MIi_CpuCopy16(chrData, (void *) ((u32) gMessage->windows[screen].charVram + (gMessage->windows[screen].firstTile << 5)),
                  0x1000);
    i = 0;
    if (gMessage->windows[screen].tileCount != 0) {
        do {
            u32 tile = gMessage->windows[(u32) screen].firstTile + i;
            gMessage->windows[(u32) screen].usedTiles[tile >> 5] |= 1 << (tile & 0x1F);
            i++;
        } while (i < gMessage->windows[(u32) screen].tileCount);
    }
    if (chrData != NULL) {
        OS_FreeToHeap(0, -1, chrData);
    }
    gMessage->windows[(u32) screen].unk_4_0 = 1;
}
