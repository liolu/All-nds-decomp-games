#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"
#include "ov112_state.h"

typedef struct UnitStatusHead {
    u32 unk_0_0 : 2;
    u32 unitId : 9;
    u32 unk_0_11 : 21;
} UnitStatusHead;

s32 Sally_IsSelectedUnitValid(void);
void Sally_FadeOut(s32, s32, s32);
void Sally_ApplyScreenSwap(void);
void G2x_SetBlendBrightness_(void *, s32, s32);
void GXx_SetMasterBrightness_(void *, s32);
void *G2S_GetBG2ScrPtr(void);
void *G2_GetBG2ScrPtr(void);
void MIi_CpuCopy16(void *, void *, s32);
void Sally_SetBgPriorities(s32, s32, s32, s32, s32);
void Sally_DrawHelpText(s32, s32, s32, s32, s32);
void Sally_DrawItemName(s32, s32, s32, s32, s32);
void Sally_DrawItemTextGroup5(s32, s32, s32, s32, s32);
void Sally_DrawItemTextGroup4(s32, s32, s32, s32, s32);
void Sally_DrawTraitDescription(s32, s32, s32, s32, s32);
void Sally_DrawSkillName(s32, s32, s32, s32, s32);
void Sally_DrawSkillDescription(s32, s32, s32, s32, s32);
void Sally_DrawSkillTextGroupA(s32, s32, s32, s32, s32);
void Sally_DrawUnitTypeText(s32, s32, s32, s32, s32);
void Sally_WaitPopupTap(s32);
void G2x_SetBlendAlpha_(void *, s32, s32, s32, s32);
void Sally_FadeIn(s32, s32, s32);

extern SallyWork sSallyWork;
extern SallySelection sSallySelection;

void Sally_ShowInfoPopupSub(s32 infoIndex, u32 infoKind) {
    s32 statusOffset;
    u8 *statusTable;
    u8 *status;
    u8 *unitType;
    u8 *equippedItems;

    if (Sally_IsSelectedUnitValid() == 0) {
        return;
    }
    statusOffset = sSallySelection.selectedUnit * 0x34;
    statusTable  = (u8 *) gGameData->units;
    status       = statusTable + statusOffset;
    unitType     = ((u8 *) gGameData->unitParams) + 8 + (((UnitStatusHead *) (statusTable + statusOffset))->unitId << 5);
    Sally_FadeOut(-6, 2, 2);
    Sally_ApplyScreenSwap();
    *(s16 *) REG_DB_BLDCNT_ADDR = 0;
    G2x_SetBlendBrightness_((void *) REG_DB_BLDCNT_ADDR, 0x1b, -6);
    GXx_SetMasterBrightness_((void *) REG_DB_MASTER_BRIGHT_ADDR, 0);
    *(u32 *) REG_DB_DISPCNT_ADDR = (*(u32 *) REG_DB_DISPCNT_ADDR & ~0x1f00) | 0x1b00;
    MIi_CpuCopy16(sSallyWork.screenBuffer3, (u8 *) G2S_GetBG2ScrPtr() + 0x800, 0x800);
    Sally_SetBgPriorities(1, 1, 1, 0, 3);
    sSallyWork.bgTileSub = 0x300;
    switch (infoKind) {
        case 0:
            Sally_DrawHelpText(2, 8, infoIndex + 1, 1, 7);
            break;
        case 1:
            equippedItems = status + 0xc;
            Sally_DrawItemName(2, 8, equippedItems[infoIndex], 1, 7);
            Sally_DrawItemTextGroup5(2, 0xa, equippedItems[infoIndex], 1, 7);
            Sally_DrawItemTextGroup4(2, 0xc, equippedItems[infoIndex], 1, 7);
            break;
        case 3:
            Sally_DrawTraitDescription(2, 8, unitType[0xe], 1, 7);
            break;
        case 4:
            Sally_DrawTraitDescription(2, 8, unitType[0xf], 1, 7);
            break;
        case 2:
            Sally_DrawSkillName(2, 8, *(u16 *) (status + 0x16), 1, 7);
            Sally_DrawSkillDescription(2, 0xa, *(u16 *) (status + 0x16), 1, 7);
            Sally_DrawSkillTextGroupA(2, 0xc, *(u16 *) (status + 0x16), 1, 7);
            break;
        case 5:
            Sally_DrawUnitTypeText(2, 8, (*(u32 *) unitType << 22) >> 23, 1, 7);
            break;
        default:
            break;
    }
    *(u32 *) REG_DB_DISPCNT_ADDR = (*(u32 *) REG_DB_DISPCNT_ADDR & ~0x1f00) | 0x1f00;
    Sally_WaitPopupTap(0);
    Sally_ApplyScreenSwap();
    GXx_SetMasterBrightness_((void *) REG_DB_MASTER_BRIGHT_ADDR, -6);
    G2x_SetBlendBrightness_((void *) REG_DB_BLDCNT_ADDR, 0x1b, 0);
    G2x_SetBlendAlpha_((void *) REG_DB_BLDCNT_ADDR, 4, 8, 9, 0xe);
    Sally_SetBgPriorities(1, 0, 1, 2, 3);
    *(u32 *) REG_DB_DISPCNT_ADDR = (*(u32 *) REG_DB_DISPCNT_ADDR & ~0x1f00) | 0x1f00;
    {
        u8 *screen = G2S_GetBG2ScrPtr();
        MIi_CpuCopy16(G2_GetBG2ScrPtr(), screen + 0x800, 0x800);
    }
    Sally_FadeIn(-6, 2, 2);
    sSallyWork.selectedStatusEntry = 0xb;
    sSallyWork.pressedStatusButton = 0xb;
    sSallyWork.subDirty            = 1;
}
