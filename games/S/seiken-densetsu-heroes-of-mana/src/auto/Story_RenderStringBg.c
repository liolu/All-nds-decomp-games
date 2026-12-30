/* compiler: 2.0/sp1p5 */
#include "m2c.h"
#include "ov118_state.h"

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

void *G2_GetBG0ScrPtr(void);
void *G2_GetBG0CharPtr(void);
void *G2S_GetBG0ScrPtr(void);
void *G2S_GetBG0CharPtr(void);
void *G2_GetBG2ScrPtr(void);
void *G2_GetBG2CharPtr(void);
void *G2S_GetBG2ScrPtr(void);
void *G2S_GetBG2CharPtr(void);
s32 GetFilePosForSkana(s32, s32, s32 *);
u8 *ReadOneString(s32, s32, s32 *);
void Story_BuildTextTiles(u8 *, u8 *, s32, TextCellList *);
void OS_FreeToHeap(u32, s32, void *);
void MIi_CpuCopy16(void *, void *, s32);
void Story_FillTextArea(s32, s32, s32, s32, s32, s32);

extern StoryWork sStoryWork;

s32 Story_RenderStringBg(s32 archive, s32 tileX, s32 tileY, s32 stringId, s32 mode, u32 flags, s32 textKey, s32 areaWidth,
                         s32 maxLines) {
    s32 tileBase;
    s32 right;
    s32 len;
    s32 widthTiles;
    s32 j;
    u8 *string;
    u16 *screen;
    u16 *row;
    s32 filePos;
    u8 *chars;
    s32 k;
    s32 i;
    s32 ofs;
    s32 palette;
    s32 i2;
    s32 sub;
    TextCellList text;
    s32 tile;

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
    string = ReadOneString(GetFilePosForSkana(archive, textKey, &filePos), stringId, &len);
    Story_BuildTextTiles(string, string + len, 2, &text);
    OS_FreeToHeap(0, -1, string);
    if (sub == 0) {
        tileBase              = sStoryWork.bgTileMain;
        sStoryWork.bgTileMain = tileBase + text.size / 32;
    } else {
        tileBase             = sStoryWork.bgTileSub;
        sStoryWork.bgTileSub = tileBase + text.size / 32;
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
        for (j = 0; j < text.size; j++) {
            text.tiles[j] |= 0x88;
        }
    }
    MIi_CpuCopy16(text.tiles, chars + tileBase * 0x20, text.size);
    Story_FillTextArea(tileX, tileY, areaWidth, maxLines, mode, flags);
    for (i = 0; i < text.count; i++) {
        row  = screen + (text.cells[i].x >> 3) + (text.cells[i].y >> 4) * 0x40 + (tileX + tileY * 0x20);
        tile = text.cells[i].tileNo * 4;
        for (j = 0; j < 2; j++) {
            for (k = 0; k < text.cells[i].widthTiles; k++) {
                row[k] = palette | (tileBase + tile);
                tile++;
            }
            row += 0x20;
        }
    }
    right = 0;
    for (i2 = 0; i2 < text.count; i2++) {
        widthTiles = text.cells[i2].size * 2;
        if (widthTiles == 0) {
            widthTiles += 1;
        }
        tile = text.cells[i2].x + widthTiles * 8;
        if (right < tile) {
            right = tile;
        }
    }
    OS_FreeToHeap(0, -1, text.tiles);
    return -right / 2;
}
