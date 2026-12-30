#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"
#include "ov117_state.h"

typedef struct OamEntry {
    u32 attr01;
    u16 attr2;
    u16 unk_6;
} OamEntry;

typedef union StatOamEntry {
    OamEntry oam;
    struct {
        u32 attr01;
        u32 tile : 10;
        u32 unk_4_10 : 22;
    } bits;
} StatOamEntry;

typedef struct MonsterDetailView {
    StatOamEntry statOam[2][8];
    u8 unk_80[0x10];
    u32 unk_90_0 : 1;
    u32 spriteLoaded : 1;
    u32 pressedButton : 8;
    u32 unk_90_10 : 22;
} MonsterDetailView;

typedef struct SpriteOffset {
    s16 x;
    s16 y;
    u32 unk_4;
} SpriteOffset;

typedef struct MonsterParam {
    u8 unk_0[4];
    u16 unk_4;
    u16 unk_6;
    u16 attackNo;
    u8 unk_A[3];
    u8 cost;
    u8 unk_E[0x12];
} MonsterParam;

typedef struct MonsterParamTable {
    u8 unk_0[8];
    MonsterParam entries[1];
} MonsterParamTable;

typedef struct OamBytes {
    u8 bytes[8];
} OamBytes;

void Memo_ClearOam(void);
void Memo_DrawAnimSprite(s32, s32, s32, s32);
void Memo_DrawMonsterAnim(s32, s32, s32, s32);
void Memo_DrawNumberSprites(u32, s32, s32, s32, s32, s32, s32);
s32 Memo_GetStatLabelSprite(s32);
s32 Memo_GetUnitTraitSprite(s32, void *);
void MIi_CpuCopy16(const void *, void *, u32);
void Memo_AddOamEntry(s32, s32, s32, s32, s32, s32, s32, s32);
void Memo_CopySubOam(s32, s32);

extern MemoWork sMemoWork;
extern MemoMonsterPage sMemoMonsterPage;
extern MemoMonsterRowRaw sMemoMonsterList[];
extern SpriteOffset data_ov117_020f2e78[];
extern OamBytes data_ov117_020f27d4[];
extern OamBytes data_ov117_020f23d4[];

static inline void GetPos(const OamEntry *oam, u32 *x, u32 *y) {
    *x = (oam->attr01 & 0x01ff0000) >> 16;
    *y = oam->attr01 & 0x000000ff;
}
static inline s32 GetEffect(const OamEntry *oam) {
    s32 effect;
    effect = oam->attr01 & 0x00000300;
    if (effect == 0x100 || effect == 0x300) {
        return effect;
    }
    return effect | (oam->attr01 & 0x30000000);
}
static inline s32 GetShape(const OamEntry *oam) {
    return oam->attr01 & (0x0000c000 | 0xc0000000);
}
static inline s32 GetCharName(const OamEntry *oam) {
    return oam->attr2 & 0x03ff;
}

void Memo_DrawMonsterDetail(void) {
    s32 i;
    s32 k;
    s32 palette;
    MonsterParam *param;
    u32 power;
    StatOamEntry *entry;
    u32 px;
    u32 py;

    sMemoWork.bgTileSub                  = 1;
    sMemoWork.objTileSub                 = 1;
    *(volatile u32 *) REG_DB_BG0OFS_ADDR = 0x40000;
    *(volatile u32 *) REG_DB_DISPCNT_ADDR &= ~0xe000;
    Memo_ClearOam();
    if (sMemoWork.screensSwapped != 0) {
        Memo_DrawAnimSprite(0xf0, 0x10, 9, 1);
    }
    if (sMemoMonsterPage.currentIndex != -1) {
        param = &((MonsterParamTable *) gGameData->unitParams)->entries[sMemoMonsterList[sMemoMonsterPage.currentIndex].id];
        power = gGameData->attackParams[param->attackNo].power;
        if ((*(MonsterDetailView *) &sMemoMonsterView).spriteLoaded != 0) {
            Memo_DrawMonsterAnim(data_ov117_020f2e78[sMemoMonsterPage.currentIndex].x + 0x28,
                                 data_ov117_020f2e78[sMemoMonsterPage.currentIndex].y + 0x50, sMemoMonsterPage.level + 1, 1);
        }
        Memo_DrawNumberSprites(param->unk_4, 0x30, 0x80, 4, 1, 1, 0x19);
        Memo_DrawNumberSprites(power, 0x38, 0x98, 3, 1, 1, 0x19);
        if (param->cost == 0xff) {
            Memo_DrawAnimSprite(0x38, 0xb0, 0xc3, 1);
            Memo_DrawAnimSprite(0x40, 0xb0, 0xc3, 1);
            Memo_DrawAnimSprite(0x48, 0xb0, 0xc3, 1);
        } else {
            Memo_DrawNumberSprites(param->cost, 0x38, 0xb0, 3, 1, 1, 0x19);
        }
        if (gGameData->save->unitRecords_arr[sMemoMonsterList[sMemoMonsterPage.currentIndex].id].madeCount == 0) {
            Memo_DrawAnimSprite(0x98, 0x30, 0xc3, 1);
        } else {
            Memo_DrawNumberSprites(
                gGameData->save->unitRecords_arr[sMemoMonsterList[sMemoMonsterPage.currentIndex].id].madeCount, 0x80, 0x30, 4,
                1, 1, 0x19);
        }
        if (sMemoMonsterList[sMemoMonsterPage.currentIndex].unk_0_21 == 1) {
            Memo_DrawNumberSprites(
                gGameData->save->unitRecords_arr[sMemoMonsterList[sMemoMonsterPage.currentIndex].id].killCount, 0xd0, 0x30, 4,
                1, 1, 0x19);
        } else {
            Memo_DrawNumberSprites(
                gGameData->save->unitRecords_arr[sMemoMonsterList[sMemoMonsterPage.currentIndex].id].lostCount, 0xd0, 0x30, 4,
                1, 1, 0x19);
        }
        Memo_DrawAnimSprite(0x18, 0x80, Memo_GetStatLabelSprite(0x2f), 1);
        Memo_DrawAnimSprite(0x18, 0x98, Memo_GetStatLabelSprite(0x30), 1);
        Memo_DrawAnimSprite(0x18, 0xb0, Memo_GetStatLabelSprite(0x31), 1);
        Memo_DrawAnimSprite(0x68, 0x30, Memo_GetStatLabelSprite(0x32), 1);
        Memo_DrawAnimSprite(0xb8, 0x30, Memo_GetStatLabelSprite(0x33), 1);
        Memo_DrawAnimSprite(0x18, 0x64, Memo_GetUnitTraitSprite(0x34, param), 1);
        Memo_DrawAnimSprite(0x3c, 0x64, Memo_GetUnitTraitSprite(0x35, param), 1);
        Memo_DrawAnimSprite(0x34, 0xb0, 0x47, 1);
        Memo_DrawAnimSprite(0x34, 0x98, 0x47, 1);
        Memo_DrawAnimSprite(0x34, 0x80, 0x47, 1);
        Memo_DrawAnimSprite(0x3c, 0x64, 0x46, 1);
        Memo_DrawAnimSprite(0xd4, 0x30, 0x47, 1);
        Memo_DrawAnimSprite(0x84, 0x30, 0x47, 1);
        for (i = 0; i < 16; i++) {
            if (sMemoWork.unk_418_0 != 0) {
                MIi_CpuCopy16(&data_ov117_020f27d4[i], &data_ov117_020f23d4[sMemoWork.oamCount], 8);
                sMemoTextAnimCounter.scrollCounter++;
            }
        }
        for (k = 0; k < 2; k++) {
            if (k == 0) {
                if ((*(MonsterDetailView *) &sMemoMonsterView).pressedButton == 0x5b ||
                    (*(MonsterDetailView *) &sMemoMonsterView).pressedButton == 0x5d) {
                    palette = 9;
                } else {
                    palette = 0xd;
                }
            } else {
                if ((*(MonsterDetailView *) &sMemoMonsterView).pressedButton == 0x5c ||
                    (*(MonsterDetailView *) &sMemoMonsterView).pressedButton == 0x5e) {
                    palette = 9;
                } else {
                    palette = 0xd;
                }
            }
            for (i = 0; i < 8; i++) {
                entry = &(*(MonsterDetailView *) &sMemoMonsterView).statOam[k][i];
                if (entry->bits.tile != 0) {
                    GetPos(&entry->oam, &px, &py);
                    Memo_AddOamEntry(px, py, palette, GetCharName(&entry->oam), GetEffect(&entry->oam), GetShape(&entry->oam),
                                     1, 0);
                }
            }
        }
        Memo_DrawAnimSprite(0xa4, 0x48, Memo_GetStatLabelSprite(0x2d), 1);
        Memo_DrawAnimSprite(0xa4, 0x60, Memo_GetStatLabelSprite(0x2e), 1);
    }
    Memo_CopySubOam(0, 0x400);
    if (sMemoWork.subDirty != 0) {
        sMemoWork.subDirty = 0;
    }
}
