#include "hwregs.h"
#include "m2c.h"
#include "ov115_state.h"

typedef struct {
    u32 unk_0 : 8;
    u32 mode : 8;
    u32 idx : 8;
    u32 pressedSlotButton : 8;
} PageWord;

typedef struct {
    u32 pressedPageButton : 8;
    u32 pressedOptionButton : 8;
    u32 popupOpen : 1;
    u32 flag : 1;
    u32 unk_12 : 1;
    u32 unk_13 : 1;
    u32 unk_14 : 12;
} InputFlags;

typedef struct {
    u32 bgTileMain;
    u32 bgTileSub;
    u32 objTileMain;
    u32 objTileSub;
    u8 unk_10[0x850 - 0x10];
    s32 slotTextTile;
    s32 headerTextTile;
    PageWord page;
    InputFlags input;
    s32 screenBuffer0;
    s32 screenBuffer1;
    u8 unk_868[4];
    s32 screenBuffer3;
    s32 screenBuffer4;
} OptionView;

extern OptionView sOptionWork;
extern u8 sOptionHeaderTextSprites[];
extern u8 sOptionSaveSlotTextSprites[];
extern s32 sOptionSaveSlotBlocks[];
extern u8 sOptionSaveScrollbar[];

extern void MIi_CpuClear32(s32, void *, s32);
extern void MIi_CpuCopy32(void *, void *, s32);
extern void *G2S_GetBG0ScrPtr(void);
extern void *G2_GetBG0ScrPtr(void);
extern void *G2_GetBG1ScrPtr(void);
extern void *G2S_GetBG0CharPtr(void);
extern void VBlankIntrWaitInGame(void);
extern void Option_DrawSaveSlotTexts(s32);
extern void Option_DrawConfigLabels(s32);
extern void Option_DrawObjectiveTexts(s32);
extern void Option_SetTextTileBase0x100(s32);
extern void Option_BuildEventList(s32);
extern void Option_RedrawEventRowNames(s32, s32, s32);
extern s32 Option_DrawMessageSprites(s32, s32, s32, s32, s32, void *);
extern void Option_DrawMainByPage(void);
extern void Option_DrawSubByPage(void);
extern void Option_ResetScrollbar(void *);
extern s32 Option_DrawScenarioSummary(s32, s32, s32, s32, s32, s32);
extern void Option_LoadScenarioPicture(s32);
extern void Option_DrawScenarioNameSprites(s32, s32, s32, s32, s32);
extern void Option_DrawSaveDetailScreen(void);

void Option_SetupPage(s32 keepMarks) {
    s32 value = keepMarks;

    sOptionWork.input.unk_13              = 0;
    sOptionWork.page.pressedSlotButton    = 0x34;
    sOptionWork.input.pressedPageButton   = 0x34;
    sOptionWork.input.pressedOptionButton = 0x34;
    sOptionWork.input.unk_12              = 1;
    switch (sOptionWork.page.mode) {
        case 1:
            sOptionWork.page.idx = 0x34;
            MIi_CpuClear32(0, G2S_GetBG0ScrPtr(), 0x1000);
            MIi_CpuClear32(0, (u8 *) G2_GetBG0ScrPtr() + 0x800, 0x800);
            Option_DrawSaveSlotTexts(0x20);
            sOptionWork.objTileMain    = 0x7e0;
            sOptionWork.headerTextTile = Option_DrawMessageSprites(0x30, 0x10, 3, 0, 0, sOptionHeaderTextSprites);
            sOptionWork.slotTextTile   = Option_DrawMessageSprites(0x64, 0, 7, 0, 0, sOptionSaveSlotTextSprites);
            VBlankIntrWaitInGame();
            Option_DrawMainByPage();
            sOptionWork.objTileMain    = 0x7c0;
            sOptionWork.headerTextTile = Option_DrawMessageSprites(0x30, 0x10, 3, 0, 0, sOptionHeaderTextSprites);
            sOptionWork.slotTextTile   = Option_DrawMessageSprites(0x64, 0, 7, 0, 0, sOptionSaveSlotTextSprites);
            MIi_CpuCopy32((void *) sOptionWork.screenBuffer3, G2_GetBG1ScrPtr(), 0x800);
            value = G2_GetBG0ScrPtr();
            MIi_CpuCopy32((u8 *) G2_GetBG0ScrPtr() + 0x800, (void *) value, 0x800);
            *(volatile u32 *) REG_BG0OFS_ADDR = 2;
            break;
        case 2: {
            s32 slot;
            s32 copySize;
            MIi_CpuClear32(0, (void *) 0x6810000, 0x1000);
            MIi_CpuClear32(0, (void *) 0x6808000, 0x20);
            value = 0;
            slot  = sOptionWork.page.idx;
            if (slot == 0x34 || sOptionSaveSlotBlocks[slot] == value - 1) {
                sOptionSaveDetailBase.totalRows_u8 = 0;
            } else {
                Option_ResetScrollbar(sOptionSaveScrollbar);
                sOptionSaveDetailBase.trackY       = 0x38;
                sOptionSaveDetailBase.trackLength  = 0x58;
                sOptionSaveDetailBase.visibleRows  = 8;
                sOptionSaveDetailBase.scrollStep   = 1;
                sOptionSaveDetailBase.rowOffset    = 0x10;
                sOptionSaveDetailBase.scrollMode   = 1;
                sOptionSaveDetailBase.totalRows_u8 = Option_DrawScenarioSummary(
                    2, 5, *((u32 *) ((u8 *) sOptionSaveHeaders + sOptionWork.page.idx * 16 + 4)) >> 24, 2, 9, 0);
                Option_LoadScenarioPicture(*((u32 *) ((u8 *) sOptionSaveHeaders + sOptionWork.page.idx * 16 + 4)) >> 24);
                sOptionWork.objTileSub = 0x240;
                value                  = *((u32 *) ((u8 *) sOptionSaveHeaders + sOptionWork.page.idx * 16 + 4)) >> 24;
                if ((value & 1) == 0) {
                    if (value != 0) {
                        value -= 1;
                    }
                }
                Option_DrawScenarioNameSprites(0x10, 0x10, value, 0, 1);
            }
            VBlankIntrWaitInGame();
            MIi_CpuCopy32((void *) 0x6810000, G2S_GetBG0ScrPtr(), 0x1000);
            copySize = sOptionWork.bgTileSub << 5;
            {
                void *charPtr = G2S_GetBG0CharPtr();
                MIi_CpuCopy32((void *) 0x6808000, charPtr, copySize);
            }
            Option_DrawSaveDetailScreen();
            slot = sOptionWork.page.idx;
            if (slot != 0x34 && sOptionSaveSlotBlocks[slot] != -1) {
                sOptionWork.objTileSub = 0x200;
                Option_DrawScenarioNameSprites(0x10, 0x10, value, 0, 1);
            }
            break;
        }
        case 4:
            MIi_CpuClear32(0, (u8 *) G2_GetBG0ScrPtr() + 0x800, 0x800);
            Option_DrawConfigLabels(0x20);
            sOptionWork.objTileMain    = 0x7e0;
            sOptionWork.headerTextTile = Option_DrawMessageSprites(0x30, 0x10, 0xe, 0, 0, sOptionHeaderTextSprites);
            VBlankIntrWaitInGame();
            Option_DrawMainByPage();
            sOptionWork.objTileMain               = 0x7c0;
            sOptionWork.headerTextTile            = Option_DrawMessageSprites(0x30, 0x10, 0xe, 0, 0, sOptionHeaderTextSprites);
            *(volatile u32 *) REG_DB_DISPCNT_ADDR = (*(volatile u32 *) REG_DB_DISPCNT_ADDR & ~0x1f00) | 0x1c00;
            MIi_CpuCopy32((void *) sOptionWork.screenBuffer1, G2_GetBG1ScrPtr(), 0x800);
            value = G2_GetBG0ScrPtr();
            MIi_CpuCopy32((u8 *) G2_GetBG0ScrPtr() + 0x800, (void *) value, 0x800);
            *(volatile u32 *) REG_BG0OFS_ADDR = 0x1ff;
            break;
        case 0x18:
            MIi_CpuClear32(0, (u8 *) G2_GetBG0ScrPtr() + 0x800, 0x800);
            Option_DrawObjectiveTexts(0x20);
            sOptionWork.objTileMain    = 0x7e0;
            sOptionWork.headerTextTile = Option_DrawMessageSprites(0x30, 0x10, 0xf, 0, 0, sOptionHeaderTextSprites);
            VBlankIntrWaitInGame();
            Option_DrawMainByPage();
            sOptionWork.objTileMain               = 0x7c0;
            sOptionWork.headerTextTile            = Option_DrawMessageSprites(0x30, 0x10, 0xf, 0, 0, sOptionHeaderTextSprites);
            *(volatile u32 *) REG_DB_DISPCNT_ADDR = (*(volatile u32 *) REG_DB_DISPCNT_ADDR & ~0x1f00) | 0x1c00;
            MIi_CpuCopy32((void *) sOptionWork.screenBuffer0, G2_GetBG1ScrPtr(), 0x800);
            value = G2_GetBG0ScrPtr();
            MIi_CpuCopy32((u8 *) G2_GetBG0ScrPtr() + 0x800, (void *) value, 0x800);
            *(volatile u32 *) REG_BG0OFS_ADDR = 0x1fd0002;
            break;
        case 0x40:
            MIi_CpuClear32(0, (u8 *) G2_GetBG0ScrPtr() + 0x800, 0x800);
            Option_BuildEventList(value);
            Option_RedrawEventRowNames(0, 0, 0);
            Option_SetTextTileBase0x100(0x20);
            sOptionWork.objTileMain    = 0x7e0;
            sOptionWork.headerTextTile = Option_DrawMessageSprites(0x30, 0x10, 0x27, 0, 0, sOptionHeaderTextSprites);
            VBlankIntrWaitInGame();
            Option_DrawMainByPage();
            sOptionWork.objTileMain    = 0x7c0;
            sOptionWork.headerTextTile = Option_DrawMessageSprites(0x30, 0x10, 0x27, 0, 0, sOptionHeaderTextSprites);
            *(volatile u32 *) REG_DB_DISPCNT_ADDR = (*(volatile u32 *) REG_DB_DISPCNT_ADDR & ~0x1f00) | 0x1c00;
            MIi_CpuCopy32((void *) sOptionWork.screenBuffer4, G2_GetBG1ScrPtr(), 0x800);
            value = G2_GetBG0ScrPtr();
            MIi_CpuCopy32((u8 *) G2_GetBG0ScrPtr() + 0x800, (void *) value, 0x800);
            *(volatile u32 *) REG_BG0OFS_ADDR = 2;
            sOptionWork.input.flag            = 1;
            sOptionEventScrollBase.bits_22 |= 2;
            break;
        default:
            break;
    }
    Option_DrawMainByPage();
    Option_DrawSubByPage();
}
