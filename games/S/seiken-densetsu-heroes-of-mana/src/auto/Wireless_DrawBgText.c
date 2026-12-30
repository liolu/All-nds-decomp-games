#include "m2c.h"
#include "ov121_state.h"

typedef struct {
    s16 x;
    s16 y;
    u16 tileNo : 10;
    u16 unk_4_10 : 6;
    u16 width : 3;
    u16 unk_6_3 : 13;
} TextChunk;

typedef struct {
    s32 size;
    u8 *data;
    u16 count;
    TextChunk chunks[128];
} TextTileData;

extern St_ov121_020f6d60 sWirelessWork;
u16 *G2_GetBG0ScrPtr(void);
u8 *G2_GetBG0CharPtr(void);
u16 *G2S_GetBG0ScrPtr(void);
u8 *G2S_GetBG0CharPtr(void);
u16 *G2_GetBG2ScrPtr(void);
u8 *G2_GetBG2CharPtr(void);
u16 *G2S_GetBG2ScrPtr(void);
u8 *G2S_GetBG2CharPtr(void);
void Wireless_BuildTextTiles(u8 *, u8 *, s32, TextTileData *);
u8 *GetFilePosForSkana(s32, s32, s32 *);
u8 *ReadOneString(u8 *, s32, s32 *);
void Wireless_ClearTextArea(s32, s32, s32, s32, s32, s32);
void MIi_CpuCopy16(u8 *, u8 *, s32);
void OS_FreeToHeap(s32, s32, u8 *);

s32 Wireless_DrawBgText(s32 textGroup, s32 x, s32 y, s32 stringNo, s32 mode, s32 flags, s32 groupArg, s32 width, s32 height) {
    s32 i;
    TextTileData text;
    s32 tileBase;
    s32 length;
    u16 *screen;
    u8 *charBase;
    s32 k;
    u16 *screenBase;
    s32 attr;
    s32 subScreen;
    s32 filePos;
    s32 j;
    s32 tile;
    u8 *string;

    if (!(flags & 2)) {
        subScreen = flags & 1;
        if (subScreen == 0) {
            screenBase = G2_GetBG0ScrPtr();
            charBase   = G2_GetBG0CharPtr();
        } else {
            screenBase = G2S_GetBG0ScrPtr();
            charBase   = G2S_GetBG0CharPtr();
        }
    } else {
        subScreen = flags & 1;
        if (subScreen == 0) {
            screenBase = G2_GetBG2ScrPtr();
            charBase   = G2_GetBG2CharPtr();
        } else {
            screenBase = G2S_GetBG2ScrPtr();
            charBase   = G2S_GetBG2CharPtr();
        }
        if (flags & 4) {
            screenBase += 0x400;
        }
    }
    if (flags & 8) {
        screenBase = (u16 *) 0x6810000;
        charBase   = (u8 *) screenBase - 0x8000;
    }
    if (flags & 0x10) {
        screenBase = (u16 *) 0x6810000;
        charBase   = (u8 *) screenBase + 0x8000;
    }
    string = ReadOneString(GetFilePosForSkana(textGroup, groupArg, &filePos), stringNo, &length);
    Wireless_BuildTextTiles(string, string + length, 2, &text);
    OS_FreeToHeap(0, -1, string);
    if (subScreen == 0) {
        tileBase                 = sWirelessWork.bgTileMain;
        sWirelessWork.bgTileMain = tileBase + text.size / 32;
    } else {
        tileBase                = sWirelessWork.bgTileSub;
        sWirelessWork.bgTileSub = tileBase + text.size / 32;
    }
    switch (mode) {
        case 2:
            attr = 0xe000;
            break;
        case 4:
            attr = 0xa000;
            break;
        default:
            attr = 0xf000;
            break;
    }
    if (mode & 1) {
        for (i = 0; i < text.size; i++) {
            text.data[i] |= 0x88;
        }
    }
    MIi_CpuCopy16(text.data, charBase + tileBase * 32, text.size);
    Wireless_ClearTextArea(x, y, width, height, mode, flags);
    for (j = 0; j < text.count; j++) {
        screen = screenBase + (text.chunks[j].x >> 3) + (text.chunks[j].y >> 4) * 0x40 + (x + y * 32);
        tile   = text.chunks[j].tileNo * 4;
        for (i = 0; i < 2; i++) {
            for (k = 0; k < text.chunks[j].width; k++) {
                screen[k] = attr | (tileBase + tile);
                tile++;
            }
            screen += 0x20;
        }
    }
    k = j - 1;
    i = text.chunks[k].y / 16;
    OS_FreeToHeap(0, -1, text.data);
    return i + 1;
}
