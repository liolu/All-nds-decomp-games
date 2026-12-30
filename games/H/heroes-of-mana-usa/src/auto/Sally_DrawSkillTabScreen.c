#include "hwregs.h"
#include "m2c.h"
#include "ov112_state.h"

extern SallyWork sSallyWork;
extern u8 sSallyParams[];
extern SallyList sSallyList;

void Sally_ClearOamBuffer(void);
void Sally_DrawLinkLevelIcon(s32);
void Sally_DrawAnimCell(s32, s32, s32, s32);
s32 Sally_IsButtonHighlighted(s32, s32);
s32 Sally_IsScrollArrowPressed(s32, s32);
void Sally_DrawListEdgeStrip(s32, s32, s32);
void Sally_DrawSkillList(void);
void Sally_DrawListScrollbar(void);
void Sally_CopyMainOam(s32, s32);
void Sally_DrawUiMessage(s32, s32, s32, s32, s32, s32);
void Sally_DrawSkillTypeTextGroup8(s32, s32, s32, s32, s32);
void Sally_DrawSkillDescription(s32, s32, s32, s32, s32);
void Sally_ClearTextArea(s32, s32, s32, s32, s32, s32);
void Sally_CaptureScreenToObjVram(s32);

void Sally_DrawSkillTabScreen(void) {
    sSallyWork.bgTileMain     = 0x200;
    *(u16 *) REG_WININ_ADDR   = (*(u16 *) REG_WININ_ADDR & ~0x3f) | 0x2f;
    *(u16 *) REG_WINOUT_ADDR  = (*(u16 *) REG_WINOUT_ADDR & ~0x3f) | 0x3f;
    *(u16 *) REG_WIN0H_ADDR   = 0x18e8;
    *(u16 *) REG_WIN0V_ADDR   = 0x96c0;
    *(u32 *) REG_DISPCNT_ADDR = (*(u32 *) REG_DISPCNT_ADDR & ~0xe000) | 0x2000;
    Sally_ClearOamBuffer();
    Sally_DrawLinkLevelIcon(0);
    Sally_DrawAnimCell(0x50, 0x10, 0x7c, 1);
    if (sSallyWork.screensSwapped == 0) {
        Sally_DrawAnimCell(0xf0, 0x10, 0xb, 1);
    }
    Sally_DrawAnimCell(0x6c, 0x14, Sally_IsButtonHighlighted(sSallyWork.itemTab, 0) + 0x27, 1);
    Sally_DrawAnimCell(0x84, 0x14, Sally_IsButtonHighlighted(sSallyWork.itemTab, 1) + 0x29, 1);
    Sally_DrawAnimCell(0x9c, 0x14, Sally_IsButtonHighlighted(sSallyWork.itemTab, 2) + 0x2b, 1);
    if (sSallyParams[3] != 0) {
        Sally_DrawAnimCell(0xb4, 0x14, Sally_IsButtonHighlighted(sSallyWork.itemTab, 3) + 0x2d, 1);
    }
    Sally_DrawAnimCell(0xd4, 0x14, sSallyWork.backPressed + 0x2f, 1);
    Sally_DrawAnimCell(0xc, 0x2c, Sally_IsButtonHighlighted(sSallyWork.sortMode, 6) + 0x19, 1);
    Sally_DrawAnimCell(0xc, 0x44, Sally_IsButtonHighlighted(sSallyWork.sortMode, 7) + 0x1b, 1);
    Sally_DrawAnimCell(0xc, 0x5c, Sally_IsButtonHighlighted(sSallyWork.sortMode, 8) + 0x25, 1);
    Sally_DrawAnimCell(0xf4, 0x2c, Sally_IsScrollArrowPressed(sSallyWork.scrollArrow, 1) + 0x39, 1);
    Sally_DrawAnimCell(0xf4, 0x94, Sally_IsScrollArrowPressed(sSallyWork.scrollArrow, 2) + 0x3b, 1);
    if (sSallyList.scrolling != 0) {
        Sally_DrawListEdgeStrip(0, 0, 0x40);
        Sally_DrawListEdgeStrip(0, 0x20, 0xc0);
    }
    Sally_DrawSkillList();
    Sally_DrawListScrollbar();
    Sally_CopyMainOam(0, 0x400);
    if (sSallyWork.mainDirty == 0) {
        return;
    }
    sSallyWork.mainDirty = 0;
    Sally_DrawUiMessage(3, 2, sSallyWork.itemTab + 2, 0, 0, 0xa);
    *(u32 *) REG_BG0OFS_ADDR = 6;
    if (sSallyList.openSkillTypeId != 0) {
        Sally_DrawSkillTypeTextGroup8(5, 0x15, sSallyList.openSkillTypeId, 0, 0);
    } else if (sSallyList.openSkillId != 0) {
        Sally_DrawSkillDescription(5, 0x15, sSallyList.openSkillId, 0, 0);
    } else {
        Sally_ClearTextArea(4, 0x15, 0x1c, 2, 0, 0);
    }
    Sally_CaptureScreenToObjVram(1);
}
