#include "hwregs.h"
#include "m2c.h"
#include "ov112_state.h"

void Sally_ClearOamBuffer(void);
void Sally_DrawLinkLevelIcon(s32);
void Sally_DrawAnimCell(s32, s32, s32, s32);
s32 Sally_IsButtonHighlighted(s32, s32);
s32 Sally_IsScrollArrowPressed(s32, s32);
void Sally_DrawListEdgeStrip(s32, s32, s32);
void Sally_DrawItemList(void);
void Sally_DrawListScrollbar(void);
void Sally_CopyMainOam(s32, s32);
void Sally_DrawUiMessage(s32, s32, s32, s32, s32, s32);
void Sally_DrawItemTextGroup5(s32, s32, s32, s32, s32);
void Sally_ClearTextArea(s32, s32, s32, s32, s32, s32);
void Sally_CaptureScreenToObjVram(s32);

extern u8 sSallyParams[];
extern SallyWork sSallyWork;
extern SallyList sSallyList;

void Sally_DrawItemTabScreen(void) {
    s32 scrollX;
    s32 pressedItem;
    u32 tab;

    sSallyWork.bgTileMain  = 0x200;
    sSallyWork.objTileMain = 0x320;
    Sally_ClearOamBuffer();
    Sally_DrawLinkLevelIcon(0);
    Sally_DrawAnimCell(0x50, 0x10, 0x7C, 1);
    if (sSallyWork.screensSwapped == 0) {
        Sally_DrawAnimCell(0xF0, 0x10, 0xB, 1);
    }
    Sally_DrawAnimCell(0x6C, 0x14, Sally_IsButtonHighlighted(sSallyWork.itemTab, 0) + 0x27, 1);
    Sally_DrawAnimCell(0x84, 0x14, Sally_IsButtonHighlighted(sSallyWork.itemTab, 1) + 0x29, 1);
    Sally_DrawAnimCell(0x9C, 0x14, Sally_IsButtonHighlighted(sSallyWork.itemTab, 2) + 0x2B, 1);
    if (sSallyParams[3] != 0) {
        Sally_DrawAnimCell(0xB4, 0x14, Sally_IsButtonHighlighted(sSallyWork.itemTab, 3) + 0x2D, 1);
    }
    Sally_DrawAnimCell(0xD4, 0x14, sSallyWork.backPressed + 0x2F, 1);
    Sally_DrawAnimCell(0xC, 0x2C, Sally_IsButtonHighlighted(sSallyWork.sortMode, 0) + 0x19, 1);
    Sally_DrawAnimCell(0xC, 0x44, Sally_IsButtonHighlighted(sSallyWork.sortMode, 1) + 0x1B, 1);
    Sally_DrawAnimCell(0xC, 0x5C, Sally_IsButtonHighlighted(sSallyWork.sortMode, 2) + 0x1D, 1);
    Sally_DrawAnimCell(0xC, 0x74, Sally_IsButtonHighlighted(sSallyWork.sortMode, 3) + 0x1F, 1);
    Sally_DrawAnimCell(0xC, 0x8C, Sally_IsButtonHighlighted(sSallyWork.sortMode, 4) + 0x21, 1);
    Sally_DrawAnimCell(0xC, 0xA4, Sally_IsButtonHighlighted(sSallyWork.sortMode, 5) + 0x23, 1);
    Sally_DrawAnimCell(0xF4, 0x2C, Sally_IsScrollArrowPressed(sSallyWork.scrollArrow, 1) + 0x39, 1);
    Sally_DrawAnimCell(0xF4, 0x94, Sally_IsScrollArrowPressed(sSallyWork.scrollArrow, 2) + 0x3B, 1);
    if (sSallyList.scrolling != 0) {
        Sally_DrawListEdgeStrip(0, 4, 0x40);
        Sally_DrawListEdgeStrip(0, 0x98, 0x1A0);
    }
    Sally_DrawItemList();
    Sally_DrawListScrollbar();
    Sally_CopyMainOam(0, 0x400);
    if (sSallyWork.mainDirty == 0) {
        return;
    }
    sSallyWork.mainDirty = 0;
    tab                  = sSallyWork.itemTab;
    switch (tab) {
        case 0:
            scrollX = 0;
            break;
        case 1:
            scrollX = 0;
            break;
        case 2:
            scrollX = 0;
            break;
    }
    Sally_DrawUiMessage(3, 2, tab + 2, 0, 0, 0xA);
    *(volatile u32 *) REG_BG0OFS_ADDR = scrollX & 0x1FF;
    pressedItem                       = sSallyList.pressedItemId;
    if (pressedItem != 0 && pressedItem != 0x1FF + 0xFE00) {
        Sally_DrawItemTextGroup5(4, 0x15, pressedItem, 0, 0);
    } else {
        Sally_ClearTextArea(4, 0x15, 0x1C, 2, 0, 0);
    }
    Sally_CaptureScreenToObjVram(0);
}
