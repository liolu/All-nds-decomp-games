/* compiler: 2.0/sp1p5 */
#include "m2c.h"
#include "ov119_state.h"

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

void *GetFilePosForSkana(s32, s32, s32 *);
void *ReadOneString(void *, s32, s32 *);
void setStringToObj(void *, void *, s32, TextCellList *);
void OS_FreeToHeap(u32, s32, void *);
void MIi_CpuCopy16(void *, s32, s32);

s32 Event_RenderStringObj(s32 archive, s32 x, s32 y, s32 stringId, s32 mode, u32 flags, s32 textKey, TextOam *oam,
                          s32 maxCells) {
    s32 vramAddr;
    s32 i;
    s32 right;
    s32 len;
    s32 filePos;
    s32 cellRight;
    s32 widthTiles;
    s32 j;
    s32 palette;
    s32 tileBase;
    u32 attr;
    TextCellList text;
    s32 charName;
    u8 *str;

    str = ReadOneString(GetFilePosForSkana(archive, textKey, &filePos), stringId, &len);
    setStringToObj(str, str + len, 2, &text);
    OS_FreeToHeap(0, -1, str);
    switch (mode) {
        case 4:
            palette = 0xd;
            break;
        case 2:
            palette = 0xe;
            break;
        default:
            palette = 0xf;
            break;
    }
    if (!(flags & 1)) {
        tileBase               = sEventWork.objTileMain;
        sEventWork.objTileMain = tileBase + text.size / 32;
        vramAddr               = 0x6400000;
    } else {
        tileBase              = sEventWork.objTileSub;
        sEventWork.objTileSub = tileBase + text.size / 32;
        vramAddr              = 0x6600000;
    }
    if (flags & 8) {
        vramAddr = 0x6808000;
    }
    MIi_CpuCopy16(text.tiles, vramAddr + tileBase * 32, text.size);
    for (i = 0; i < text.count; i++) {
        if (i >= maxCells) {
            break;
        }
        charName = text.cells[i].tileNo;
        attr     = ((u32) text.cells[i].shape << 14) | ((u32) text.cells[i].size << 30);
        {
            s32 oamY = y + text.cells[i].y;
            s32 oamX = x + text.cells[i].x;
            attr     = attr | (oamY & 0xff) | ((oamX & 0x1ff) << 16);
        }
        charName      = (tileBase + charName * 4) / 2;
        oam[i].attr01 = attr;
        oam[i].attr2  = charName | (palette << 12);
    }
    for (; i < maxCells; i++) {
        oam[i].attr01 = 0x200;
        oam[i].attr2  = 0;
    }
    maxCells = text.count;
    right    = 0;
    for (j = 0; j < maxCells; j++) {
        widthTiles = text.cells[j].size * 2;
        if (widthTiles == 0) {
            widthTiles++;
        }
        cellRight = text.cells[j].x + widthTiles * 8;
        if (right < cellRight) {
            right = cellRight;
        }
    }
    OS_FreeToHeap(0, -1, text.tiles);
    return -right / 2;
}
