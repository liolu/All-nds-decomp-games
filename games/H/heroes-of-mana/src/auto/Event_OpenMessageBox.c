#include "m2c.h"
#include "ov119_state.h"

extern s32 sEventTextOffsetY;
extern s32 sEventTextOffsetX;
extern EventMessageBox sEventMessageBoxes[2];

s32 Event_MeasureStringOffset(s32, s32, s32);
void Event_InitMessageBox(s32, s32, s32, s32);
s32 G2_GetBG0ScrPtr(void);
s32 G2S_GetBG0ScrPtr(void);
s32 G2_GetBG0CharPtr(void);
s32 G2S_GetBG0CharPtr(void);
s32 G2_GetBG2ScrPtr(void);
s32 G2_GetBG2CharPtr(void);
s32 G2S_GetBG2ScrPtr(void);
s32 G2S_GetBG2CharPtr(void);
s32 GetFilePosForSkana(s32, s32, s32 *);
s32 ReadOneString(s32, s32, s32 *);

s32 Event_OpenMessageBox(s32 archiveNo, s32 col, s32 row, s32 textNo, s32 colorKind, s32 flags, s32 textKey) {
    s32 length;
    s32 filePos;
    s32 screenAttr, map, vram, isSub, text;

    if (sEventTextOffsetX != 0) {
        sEventTextOffsetX = (Event_MeasureStringOffset(archiveNo, textNo, textKey) + 0x78) / 8;
    }
    sEventWork.oamTileMain = 0x20;
    sEventWork.oamTileSub  = 0x20;
    if (!(flags & 2)) {
        isSub = flags & 1;
        if (isSub == 0) {
            map  = G2_GetBG0ScrPtr();
            vram = G2_GetBG0CharPtr();
        } else {
            map  = G2S_GetBG0ScrPtr();
            vram = G2S_GetBG0CharPtr();
        }
    } else {
        isSub = flags & 1;
        if (isSub == 0) {
            map  = G2_GetBG2ScrPtr();
            vram = G2_GetBG2CharPtr();
        } else {
            map  = G2S_GetBG2ScrPtr();
            vram = G2S_GetBG2CharPtr();
        }
        if (flags & 4) {
            map += 0x800;
        }
    }
    if (flags & 8) {
        map  = 0x6810000;
        vram = map - 0x8000;
    }
    switch (colorKind) {
        case 2:
            screenAttr = 0xd000;
            break;
        case 4:
            screenAttr = 0xe000;
            break;
        default:
            screenAttr = 0xf000;
            break;
    }
    text = ReadOneString(GetFilePosForSkana(archiveNo, textKey, &filePos), textNo, &length);
    if (isSub == 0) {
        sEventMessageBoxes[0].map        = map;
        sEventMessageBoxes[0].vram       = vram;
        sEventMessageBoxes[0].tileIndex  = sEventWork.oamTileMain;
        sEventMessageBoxes[0].col        = col + sEventTextOffsetX;
        sEventMessageBoxes[0].row        = row + sEventTextOffsetY;
        sEventMessageBoxes[0].screenAttr = screenAttr;
        Event_InitMessageBox(text, text + length, 2, 0);
    } else {
        sEventMessageBoxes[1].map        = map;
        sEventMessageBoxes[1].vram       = vram;
        sEventMessageBoxes[1].tileIndex  = sEventWork.oamTileSub;
        sEventMessageBoxes[1].col        = col + sEventTextOffsetX;
        sEventMessageBoxes[1].row        = row + sEventTextOffsetY;
        sEventMessageBoxes[1].screenAttr = screenAttr;
        Event_InitMessageBox(text, text + length, 2, 1);
    }
    sEventTextOffsetX = 0;
    sEventTextOffsetY = 0;
    return 0;
}
