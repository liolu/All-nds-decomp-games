/* compiler: 2.0/sp1p5 */
#include "m2c.h"
/* one block of glyph tiles of archive rendered string */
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
    TextCell cells[127];
    u32 pad[2];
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
s32 ReadOneString(s32, s32, s32 *);
void SaveSelect_BuildTextTiles(s32, s32, s32, TextCellList *);
void OS_FreeToHeap(s32, s32, void *);
void MIi_CpuCopy16(void *, void *, s32);
void SaveSelect_ClearTextArea(s32, s32, s32, s32, s32, s32);
extern s32 sSaveSelectWork[];

s32 SaveSelect_DrawBgText(s32 archive, s32 tileX, s32 tileY, s32 stringId, s32 mode, u32 flags, s32 textKey, s32 areaWidth,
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
    s32 string;
    s32 file;

    if (!(flags & 2)) {
        if ((sub = flags & 1) == 0) {
            screen = G2_GetBG0ScrPtr();
            chars  = G2_GetBG0CharPtr();
        } else {
            screen = G2S_GetBG0ScrPtr();
            chars  = G2S_GetBG0CharPtr();
        }
    } else {
        if ((sub = flags & 1) == 0) {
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
    file   = GetFilePosForSkana(archive, textKey, &filePos);
    string = ReadOneString(file, stringId, &len);
    SaveSelect_BuildTextTiles(string, string + len, 2, &text);
    OS_FreeToHeap(0, -1, (void *) string);
    if (sub == 0) {
        tileBase           = sSaveSelectWork[0];
        sSaveSelectWork[0] = tileBase + text.size / 32;
    } else {
        tileBase           = sSaveSelectWork[1];
        sSaveSelectWork[1] = tileBase + text.size / 32;
    }
    palette = !(mode & 2) ? 0xF000 : 0xD000;
    if (mode & 1) {
        for (i = 0; i < text.size; i++) {
            text.tiles[i] |= 0x88;
        }
    }
    MIi_CpuCopy16(text.tiles, chars + tileBase * 32, text.size);
    SaveSelect_ClearTextArea(tileX, tileY, areaWidth, maxLines, mode, flags);
    for (j = 0; j < text.count; j++) {
        row  = screen + (text.cells[j].x >> 3) + (text.cells[j].y >> 4) * 64 + (tileX + tileY * 32);
        tile = text.cells[j].tileNo * 4;
        for (i = 0; i < 2; i++) {
            for (k = 0; k < text.cells[j].widthTiles; k++) {
                row[k] = palette | (tileBase + tile);
                tile++;
            }
            row += 32;
        }
    }
    k = j - 1;
    i = text.cells[k].y / 16;
    OS_FreeToHeap(0, -1, text.tiles);
    return i + 1;
}
