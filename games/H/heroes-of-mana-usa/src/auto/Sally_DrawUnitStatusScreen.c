#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"
#include "ov112_state.h"

typedef struct {
    u32 attr01;
    u16 attr2;
    u16 unk_6;
} OamLayout;

typedef struct {
    s16 x;
    s16 y;
    u16 anim;
} AnimPos;

s32 Sally_IsSelectedUnitValid(void);
void Sally_ClearOamBuffer(void);
void Sally_DrawLinkLevelIcon(s32);
void Sally_DrawAnimCell(s32, s32, s32, s32);
void Sally_CopySubOam(s32, s32);
s32 Sally_DrawUnitNameSprites(s32, s32, s32, s32, s32, void *);
void Sally_PushOam(s32, s32, s32, s32, s32, s32, s32, s32);
s32 Sally_IsStatusEntrySelected(s32);
s32 Sally_IsStatusButtonPressed(s32);
s32 Sally_CalcUnitStat1(s32, s32);
s32 Sally_CalcUnitStat2(s32, s32);
s32 Sally_CalcUnitStat3(s32, s32);
s32 Sally_CalcUnitStat4(s32, s32);
void Sally_DrawNumberSprites(u32, s32, s32, s32, s32, s32, s32);
void Sally_DrawUnitPortrait(s32, s32);
s32 Sally_GetStatusTextStyle(s32);
void Sally_DrawItemName(s32, s32, s32, s32, s32);
void Sally_DrawSkillName(s32, s32, s32, s32, s32);
void Sally_DrawTraitName(s32, s32, s32, s32, s32);
void Sally_LoadUnitPortrait(s32);

extern SallyWork sSallyWork;
extern SallySelection sSallySelection;
extern OamLayout gSallyUnitNameOamLayout[];
extern AnimPos data_ov112_020ec238[];
extern SallyParams sSallyParams;
extern SallyList sSallyList;

static inline void GetPos(const OamLayout *oam, u32 *x, u32 *y) {
    *x = (oam->attr01 & 0x01ff0000) >> 16;
    *y = oam->attr01 & 0x000000ff;
}
static inline s32 GetEffect(const OamLayout *oam) {
    s32 effect;
    effect = oam->attr01 & 0x00000300;
    if (effect == 0x100 || effect == 0x300) {
        return effect;
    }
    return effect | (oam->attr01 & 0x30000000);
}
static inline s32 GetShape(const OamLayout *oam) {
    return oam->attr01 & (0x0000c000 | 0xc0000000);
}
static inline s32 GetCharName(const OamLayout *oam) {
    return oam->attr2 & 0x03ff;
}

void Sally_DrawUnitStatusScreen(void) {
    s32 n;
    s32 k;
    UnitStatus *status;
    UnitParamEntry *param;
    OamLayout *oam;
    s32 stats[8];
    u32 px;
    u32 py;

    if (Sally_IsSelectedUnitValid() == 0) {
        Sally_ClearOamBuffer();
        Sally_DrawLinkLevelIcon(1);
        if (sSallyWork.screensSwapped != 0) {
            Sally_DrawAnimCell(0xf0, 0x10, 0xb, 1);
        }
        Sally_CopySubOam(0, 0x400);
        *(volatile u32 *) REG_DB_DISPCNT_ADDR = (*(volatile u32 *) REG_DB_DISPCNT_ADDR & ~0x1f00) | 0x1c00;
        sSallyWork.portraitShown              = 0;
        return;
    }
    *(volatile u32 *) REG_DB_DISPCNT_ADDR = (*(volatile u32 *) REG_DB_DISPCNT_ADDR & ~0x1f00) | 0x1f00;
    status                                = &gGameData->units[sSallySelection.selectedUnit];
    param = &((UnitParamEntry *) ((u8 *) gGameData->unitParams + 8))[gGameData->units[sSallySelection.selectedUnit].unitId];
    sSallyWork.bgTileSub  = 0x200;
    sSallyWork.objTileSub = 1;
    if (sSallyWork.subDirty != 0) {
        sSallyWork.objTileSub = 0x342;
        sSallyWork.unitNameX  = Sally_DrawUnitNameSprites(0xa8, 0x10, param->pictureNo, 0, 1, gSallyUnitNameOamLayout);
    }
    Sally_ClearOamBuffer();
    for (n = 0, oam = gSallyUnitNameOamLayout; n < 6; n++, oam++) {
        GetPos(oam, &px, &py);
        Sally_PushOam(sSallyWork.unitNameX + px, py, 0xf, GetCharName(oam), GetEffect(oam), GetShape(oam), 1, 0);
    }
    Sally_DrawLinkLevelIcon(1);
    if (sSallyWork.screensSwapped != 0) {
        Sally_DrawAnimCell(0xf0, 0x10, 0xb, 1);
    }
    for (n = 0, k = 0x2e; k < 0x32; k++, n++) {
        Sally_DrawAnimCell(data_ov112_020ec238[n].x, data_ov112_020ec238[n].y,
                           data_ov112_020ec238[n].anim + Sally_IsStatusEntrySelected(n), 1);
    }
    if (Sally_IsStatusEntrySelected(4) != 0) {
        Sally_DrawAnimCell(0x80, 0x30, 0x93, 1);
        Sally_DrawAnimCell(0x80, 0x30, 0xa0, 1);
    } else {
        Sally_DrawAnimCell(0x80, 0x30, 0x5e, 1);
        Sally_DrawAnimCell(0x80, 0x30, 0x9f, 1);
    }
    if (Sally_IsStatusEntrySelected(5) != 0) {
        Sally_DrawAnimCell(0x80, 0x48, 0x94, 1);
        Sally_DrawAnimCell(0x80, 0x48, 0xa0, 1);
    } else {
        Sally_DrawAnimCell(0x80, 0x48, 0x5f, 1);
        Sally_DrawAnimCell(0x80, 0x48, 0x9f, 1);
    }
    if (Sally_IsStatusEntrySelected(6) != 0) {
        Sally_DrawAnimCell(0x80, 0x60, 0x95, 1);
        Sally_DrawAnimCell(0x80, 0x60, 0xa0, 1);
    } else {
        Sally_DrawAnimCell(0x80, 0x60, 0x60, 1);
        Sally_DrawAnimCell(0x80, 0x60, 0x9f, 1);
    }
    if (status->spiritNo != 0 && sSallyParams.skillsEnabled != 0) {
        if (Sally_IsStatusEntrySelected(7) != 0) {
            Sally_DrawAnimCell(0x80, 0x78, status->spiritNo + 0x82, 1);
            Sally_DrawAnimCell(0x80, 0x78, 0xa0, 1);
        } else {
            Sally_DrawAnimCell(0x80, 0x78, status->spiritNo + 0x42, 1);
            Sally_DrawAnimCell(0x80, 0x78, 0x9f, 1);
        }
    } else if (sSallyParams.skillsEnabled != 0) {
        if (Sally_IsStatusEntrySelected(7) != 0) {
            Sally_DrawAnimCell(0x80, 0x78, 0xa0, 1);
        } else {
            Sally_DrawAnimCell(0x80, 0x78, 0x9f, 1);
        }
    }
    Sally_DrawAnimCell(0x80, 0x98, Sally_IsStatusEntrySelected(8) + 0x62, 1);
    Sally_DrawAnimCell(0x80, 0xb0, Sally_IsStatusEntrySelected(9) + 0x64, 1);
    Sally_DrawAnimCell(0xb8, 0x30, Sally_IsStatusButtonPressed(4) + 0xc, 2);
    Sally_DrawAnimCell(0xb8, 0x48, Sally_IsStatusButtonPressed(5) + 0xc, 2);
    Sally_DrawAnimCell(0xb8, 0x60, Sally_IsStatusButtonPressed(6) + 0xc, 2);
    if (sSallyParams.skillsEnabled != 0) {
        Sally_DrawAnimCell(0xb8, 0x78, Sally_IsStatusButtonPressed(7) + 0xc, 2);
    }
    Sally_DrawAnimCell(0xb8, 0x98, Sally_IsStatusButtonPressed(8) + 0xe, 2);
    Sally_DrawAnimCell(0xb8, 0xb0, Sally_IsStatusButtonPressed(9) + 0xe, 2);
    stats[0] = Sally_CalcUnitStat1(sSallySelection.selectedUnit, 0);
    stats[1] = Sally_CalcUnitStat2(sSallySelection.selectedUnit, 0);
    stats[2] = Sally_CalcUnitStat3(sSallySelection.selectedUnit, 0);
    stats[3] = Sally_CalcUnitStat4(sSallySelection.selectedUnit, 0);
    for (n = 0; n < 4; n++) {
        Sally_DrawNumberSprites(stats[n], 0x20, (n * 3 + 0xd) * 8, 3, 1, 1, 0);
        if (sSallyList.pressedItemId == 0) {
            Sally_DrawAnimCell(0x28, n * 0x18 + 0x69, 9, 1);
        }
    }
    if (sSallyList.pressedItemId == 0xffff) {
        for (n = 0; n < 4; n++) {
            Sally_DrawAnimCell(0x28, n * 0x18 + 0x69, 9, 1);
        }
    } else if (sSallyList.pressedItemId != 0) {
        stats[4] = Sally_CalcUnitStat1(sSallySelection.selectedUnit, sSallyList.pressedItemId);
        stats[5] = Sally_CalcUnitStat2(sSallySelection.selectedUnit, sSallyList.pressedItemId);
        stats[6] = Sally_CalcUnitStat3(sSallySelection.selectedUnit, sSallyList.pressedItemId);
        stats[7] = Sally_CalcUnitStat4(sSallySelection.selectedUnit, sSallyList.pressedItemId);
        for (n = 0; n < 4; n++) {
            if (stats[n] != stats[n + 4]) {
                if (stats[n] < stats[n + 4]) {
                    Sally_DrawAnimCell(0x3c, n * 0x18 + 0x68, 0x31, 1);
                } else {
                    Sally_DrawAnimCell(0x3c, n * 0x18 + 0x68, 0x32, 1);
                }
                Sally_DrawNumberSprites(stats[n + 4], 0x48, (n * 3 + 0xd) * 8, 3, 1, 1, 0);
                Sally_DrawAnimCell(0x20, n * 0x18 + 0x69, 0xa, 1);
            } else {
                Sally_DrawAnimCell(0x28, n * 0x18 + 0x69, 9, 1);
            }
        }
    }
    if (sSallyWork.portraitShown != 0) {
        Sally_DrawUnitPortrait(0, 0);
    }
    Sally_CopySubOam(0, 0x400);
    if (sSallyWork.subDirty == 0) {
        return;
    }
    sSallyWork.subDirty   = 0;
    sSallyWork.objTileSub = 0x322;
    sSallyWork.unitNameX  = Sally_DrawUnitNameSprites(0xa8, 0x10, param->pictureNo, 0, 1, gSallyUnitNameOamLayout);
    sSallyWork.bgTileSub  = 0x240;
    Sally_DrawItemName(0x12, 5, status->items, Sally_GetStatusTextStyle(4), 1);
    sSallyWork.bgTileSub = 0x260;
    Sally_DrawItemName(0x12, 8, status->unk_D, Sally_GetStatusTextStyle(5), 1);
    sSallyWork.bgTileSub = 0x280;
    Sally_DrawItemName(0x12, 0xb, status->unk_E, Sally_GetStatusTextStyle(6), 1);
    sSallyWork.bgTileSub = 0x2a0;
    if (sSallyParams.skillsEnabled != 0) {
        if (status->spiritNo != 0) {
            Sally_DrawSkillName(0x12, 0xe, status->specialAttackId_u16, Sally_GetStatusTextStyle(7), 1);
        } else {
            Sally_DrawSkillName(0x12, 0xe, 0, Sally_GetStatusTextStyle(7), 1);
        }
    }
    sSallyWork.bgTileSub = 0x2c0;
    Sally_DrawTraitName(0x12, 0x12, param->unk_E, Sally_GetStatusTextStyle(8), 1);
    sSallyWork.bgTileSub = 0x2e0;
    Sally_DrawTraitName(0x12, 0x15, param->unk_F, Sally_GetStatusTextStyle(9), 1);
    Sally_LoadUnitPortrait(param->pictureNo);
    sSallyWork.portraitShown = 1;
}
