#include "m2c.h"
#include "ov113_state.h"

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
    TextCell cells[128];
} TextCellList;

u16 *G2_GetBG0ScrPtr(void);
u8 *G2_GetBG0CharPtr(void);
u16 *G2S_GetBG0ScrPtr(void);
u8 *G2S_GetBG0CharPtr(void);
u16 *G2_GetBG2ScrPtr(void);
u8 *G2_GetBG2CharPtr(void);
u16 *G2S_GetBG2ScrPtr(void);
u8 *G2S_GetBG2CharPtr(void);
void Title_BuildTextTiles(u8 *, u8 *, s32, TextCellList *);
u8 *GetFilePosForSkana(s32, s32, s32 *);
u8 *ReadOneString(u8 *, s32, s32 *);
void Title_ClearTextArea(s32, s32, s32, s32, s32, s32);
void MIi_CpuCopy16(u8 *, u8 *, s32);
void OS_FreeToHeap(s32, s32, u8 *);

s32 Title_DrawBgText(s32 archive, s32 tileX, s32 tileY, s32 stringId, s32 mode, s32 flags, s32 textKey, s32 areaWidth,
                     s32 maxLines) {
    s32 i;
    TextCellList text;
    s32 tileBase;
    s32 len;
    u16 *row;
    u8 *chars;
    s32 k;
    u16 *screen;
    s32 palette;
    s32 sub;
    s32 filePos;
    s32 j;
    s32 tile;
    u8 *string;

    if (!(flags & 2)) {
        sub = flags & 1;
        if (sub == 0) {
            screen = G2_GetBG0ScrPtr();
            chars  = G2_GetBG0CharPtr();
        } else {
            screen = G2S_GetBG0ScrPtr();
            chars  = G2S_GetBG0CharPtr();
        }
    } else {
        sub = flags & 1;
        if (sub == 0) {
            screen = G2_GetBG2ScrPtr();
            chars  = G2_GetBG2CharPtr();
        } else {
            screen = G2S_GetBG2ScrPtr();
            chars  = G2S_GetBG2CharPtr();
        }
        if (flags & 4) {
            screen += 0x400;
        }
    }
    if (flags & 8) {
        screen = (u16 *) 0x6810000;
        chars  = (u8 *) screen - 0x8000;
    }
    if (flags & 0x10) {
        screen = (u16 *) 0x6810000;
        chars  = (u8 *) screen + 0x8000;
    }
    string = ReadOneString(GetFilePosForSkana(archive, textKey, &filePos), stringId, &len);
    Title_BuildTextTiles(string, string + len, 2, &text);
    OS_FreeToHeap(0, -1, string);
    if (sub == 0) {
        tileBase              = sTitleWork.bgTileMain;
        sTitleWork.bgTileMain = tileBase + text.size / 32;
    } else {
        tileBase             = sTitleWork.bgTileSub;
        sTitleWork.bgTileSub = tileBase + text.size / 32;
    }
    switch (mode) {
        case 2:
            palette = 0xd000;
            break;
        case 4:
            palette = 0xe000;
            break;
        default:
            palette = 0xf000;
            break;
    }
    if (mode & 1) {
        for (i = 0; i < text.size; i++) {
            text.tiles[i] |= 0x88;
        }
    }
    MIi_CpuCopy16(text.tiles, chars + tileBase * 32, text.size);
    Title_ClearTextArea(tileX, tileY, areaWidth, maxLines, mode, flags);
    for (j = 0; j < text.count; j++) {
        row  = screen + (text.cells[j].x >> 3) + (text.cells[j].y >> 4) * 0x40 + (tileX + tileY * 32);
        tile = text.cells[j].tileNo * 4;
        for (i = 0; i < 2; i++) {
            for (k = 0; k < text.cells[j].widthTiles; k++) {
                row[k] = palette | (tileBase + tile);
                tile++;
            }
            row += 0x20;
        }
    }
    k = j - 1;
    i = text.cells[k].y / 16;
    OS_FreeToHeap(0, -1, text.tiles);
    return i + 1;
}
