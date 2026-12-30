/* compiler: 2.0/sp1p5 */
#include "m2c.h"
#include "ov117_state.h"

/* one block of glyph tiles of a rendered string */
typedef struct TextCell {
    s16 x;
    s16 y;
    u16 tileNo : 10;
    u16 shape : 2;
    u16 size : 2;
    u16 unk_4_14 : 2;
    u16 widthTiles : 3;
    u16 unk_6_3 : 13;
} TextCell;

typedef struct TextCellList {
    s32 size;
    u8 *tiles;
    u16 count;
    TextCell cells[0x80];
} TextCellList;

typedef struct TextOam {
    u32 attr01;
    u16 attr2;
    u16 pad;
} TextOam;

s32 GetFilePosForSkana(s32 a, s32 b, s32 *filePos);
void *ReadOneString(s32 h, s32 stringId, s32 *len);
void setStringToObj(void *start, void *end, s32 mode, TextCellList *info);
void OS_FreeToHeap(s32 arena, s32 heap, void *p);
void MIi_CpuCopy16(void *src, void *vramAddr, u32 size);
extern MemoWork sMemoWork;

void Memo_RenderStringObj(s32 archive, s32 x, s32 y, s32 stringId, s32 mode, s32 flags, s32 textKey, TextOam *oam,
                          s32 maxCells) {
    s32 len;
    s32 filePos;
    TextCellList text;
    void *str;
    s32 palette;
    s32 tileBase;
    u32 vramAddr;
    s32 i;
    s32 tile;
    u32 attr;

    str = ReadOneString(GetFilePosForSkana(archive, textKey, &filePos), stringId, &len);
    setStringToObj(str, (u8 *) str + len, 2, &text);
    OS_FreeToHeap(0, -1, str);
    switch (mode) {
        case 4:
            palette = 0xD;
            break;
        case 2:
            palette = 0xE;
            break;
        default:
            palette = 0xF;
            break;
    }
    if (!(flags & 1)) {
        tileBase              = sMemoWork.objTileMain;
        sMemoWork.objTileMain = tileBase + text.size / 32;
        vramAddr              = 0x6400000;
    } else {
        tileBase             = sMemoWork.objTileSub;
        sMemoWork.objTileSub = tileBase + text.size / 32;
        vramAddr             = 0x6600000;
    }
    if (flags & 8) {
        vramAddr = 0x6808000;
    }
    MIi_CpuCopy16(text.tiles, (void *) (vramAddr + tileBase * 32), text.size);
    for (i = 0; i < text.count; i++) {
        if (i >= maxCells) {
            return;
        }
        tile = text.cells[i].tileNo;
        attr = (text.cells[i].shape << 14) | (text.cells[i].size << 30);
        {
            s32 oamY = y + text.cells[i].y;
            s32 oamX = x + text.cells[i].x;
            attr     = attr | (oamY & 0xff) | ((oamX & 0x1ff) << 16);
        }
        oam[i].attr01 = attr;
        oam[i].attr2  = ((tileBase + tile * 4) / 2) | 0x400 | (palette << 12);
    }
    for (; i < maxCells; i++) {
        oam[i].attr01 = 0x200;
        oam[i].attr2  = 0;
    }
    OS_FreeToHeap(0, -1, text.tiles);
}
