#include "m2c.h"
#include "ov122_state.h"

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

extern WifiWork sWifiWork;
u16 *G2_GetBG0ScrPtr(void);
u8 *G2_GetBG0CharPtr(void);
u16 *G2S_GetBG0ScrPtr(void);
u8 *G2S_GetBG0CharPtr(void);
u16 *G2_GetBG2ScrPtr(void);
u8 *G2_GetBG2CharPtr(void);
u16 *G2S_GetBG2ScrPtr(void);
u8 *G2S_GetBG2CharPtr(void);
void Wifi_BuildTextTiles(u8 *, u8 *, s32, TextTileData *);
void MIi_CpuCopy16(u8 *, u8 *, s32);
void OS_FreeToHeap(s32, s32, u8 *);

void Wifi_DrawBgString(s32 x, s32 y, u8 *str, s32 mode, s32 flags) {
    u8 *cursor;
    s32 length;
    TextTileData text;
    s32 attr;
    u16 *screen;
    s32 k;
    s32 reading;
    s32 subScreen;
    s32 i;
    s32 j;
    u16 *screenBase;
    s32 tile;
    s32 tileBase;
    u8 *charBase;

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
    if (str == 0 || *(u16 *) str == 0) {
        return;
    }
    length  = 0;
    cursor  = str;
    reading = 1;
    do {
        switch (*cursor) {
            case 0xe0:
                length++;
                cursor++;
                break;
            case 0xff:
                reading = 0;
                length++;
                break;
            default:
                cursor += 2;
                length += 2;
                break;
        }
    } while (reading != 0);
    Wifi_BuildTextTiles(str, str + length, 2, &text);
    if (subScreen == 0) {
        tileBase             = sWifiWork.bgTileMain;
        sWifiWork.bgTileMain = tileBase + text.size / 32;
    } else {
        tileBase            = sWifiWork.bgTileSub;
        sWifiWork.bgTileSub = tileBase + text.size / 32;
    }
    switch (mode) {
        case 2:
            attr = 0xd000;
            break;
        case 4:
            attr = 0xe000;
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
    OS_FreeToHeap(0, -1, text.data);
}
