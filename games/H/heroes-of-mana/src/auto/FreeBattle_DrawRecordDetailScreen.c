#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"
#include "ov120_state.h"

typedef struct {
    u8 pad[7];
    u8 grade;
    u8 pad8[2];
    u16 score;
} RankEntryView;
extern FreeBattleDetail sFreeBattleDetail;
extern FreeBattleTextSprite sFreeBattleStatTextSprites[];
extern FreeBattleSpritePos gFreeBattleSpritePosTable[];
extern FreeBattleDetailAnim sFreeBattleDetailAnim;
extern u8 data_ov120_020f42d8[];
extern s32 data_ov120_020f32e8[];
extern u16 gFreeBattleIconFrameTable[];
extern u16 data_ov120_020f32ac[];
extern s32 data_ov120_020f32cc[];
extern u8 *FreeBattle_GetRecord(s32);
extern RankEntryView *FreeBattle_GetRankEntry(s32);
extern void FreeBattle_ClearOamBuffer(void);
extern void FreeBattle_DrawSprite(s32, s32, s32, s32);
extern s32 FreeBattle_IsButtonHighlighted(s32);
extern void FreeBattle_PushOamEntry(s32, s32, s32, s32, s32, s32, s32, s32);
extern void FreeBattle_DrawSpriteAtTime(s32, s32, s32, s32, s32);
extern void FreeBattle_DrawSpriteNumber(s32, s32, s32, s32, s32, s32, s32);
extern void FreeBattle_CopySubOam(s32, s32);
extern void MIi_CpuCopy16(const void *, void *, u32);

static inline void GetPos(const FreeBattleTextSprite *oam, u32 *x, u32 *y) {
    *x = (oam->attr01 & 0x01ff0000) >> 16;
    *y = oam->attr01 & 0x000000ff;
}
static inline s32 GetEffect(const FreeBattleTextSprite *oam) {
    s32 effect;
    effect = oam->attr01 & 0x00000300;
    if (effect == 0x100 || effect == 0x300) {
        return effect;
    }
    return effect | (oam->attr01 & 0x30000000);
}
static inline s32 GetShape(const FreeBattleTextSprite *oam) {
    return oam->attr01 & (0x0000c000 | 0xc0000000);
}
static inline s32 GetCharName(const FreeBattleTextSprite *oam) {
    return oam->attr2 & 0x03ff;
}

void FreeBattle_DrawRecordDetailScreen(void) {
    u8 *record;
    RankEntryView *rankEntry;
    s32 i;
    s32 j;
    s32 palette;
    s32 iconFrame;
    FreeBattleTextSprite *sprite;
    FreeBattleSpritePos *iconPos;
    FreeBattleTextSprite *statRow;
    FreeBattleTextSprite *statSprite;
    u32 x;
    u32 y;
    record                        = FreeBattle_GetRecord(sFreeBattleDetail.selectedRecord);
    rankEntry                     = FreeBattle_GetRankEntry(sFreeBattleDetail.selectedRecord);
    ((u32 *) &sFreeBattleWork)[1] = 1;
    ((u32 *) &sFreeBattleWork)[3] = 1;
    *(u32 *) REG_DB_DISPCNT_ADDR &= ~0xE000;
    FreeBattle_ClearOamBuffer();
    if (sFreeBattleWork.mode == 2) {
        if (((sFreeBattleWork.inputFlags << 15) >> 31) != 0) {
            FreeBattle_DrawSprite(0xF0, 0x10, 0x11, 1);
        }
        FreeBattle_DrawSprite(0x88, 0x18, 0x34, 1);
        FreeBattle_DrawSprite(0x9C, 0x14, FreeBattle_IsButtonHighlighted(0) + 1, 1);
        FreeBattle_DrawSprite(0xB4, 0x14, FreeBattle_IsButtonHighlighted(1) + 3, 1);
    } else {
        FreeBattle_DrawSprite(0x68, 0x18, 0x46, 1);
        FreeBattle_DrawSprite(0x80, 0x14, FreeBattle_IsButtonHighlighted(2) + 1, 1);
        FreeBattle_DrawSprite(0x98, 0x14, FreeBattle_IsButtonHighlighted(3) + 3, 1);
        FreeBattle_DrawSprite(0xB0, 0x14, FreeBattle_IsButtonHighlighted(4) + 5, 1);
        FreeBattle_DrawSprite(0xE0, 0x10, FreeBattle_IsButtonHighlighted(6) + 9, 1);
    }
    FreeBattle_DrawSprite(0x85, 0x38, 0xB, 1);
    FreeBattle_DrawSprite(0x85, 0x68, 0xD, 1);
    for (j = 0, sprite = sFreeBattleTextSprites; j < 8; j++, sprite++) {
        GetPos(sprite, &x, &y);
        FreeBattle_PushOamEntry(x, y, 0xF, GetCharName(sprite), GetEffect(sprite), GetShape(sprite), 1, 0);
    }
    for (i = 0, statRow = sFreeBattleStatTextSprites, iconPos = gFreeBattleSpritePosTable; i < 4; i++) {
        if (FreeBattle_IsButtonHighlighted(i + 0xF) != 0) {
            palette = 0xB;
        } else {
            palette = 0xF;
        }
        for (j = 0, statSprite = statRow; j < 8; j++, statSprite++) {
            GetPos(statSprite, &x, &y);
            FreeBattle_PushOamEntry(x, y, palette, GetCharName(statSprite), GetEffect(statSprite), GetShape(statSprite), 1, 0);
        }
        switch (gGameData->items->entries[record[i + 8]].slot) {
            case 1:
                iconFrame = 0x66;
                break;
            case 2:
                iconFrame = 0x68;
                break;
            case 3:
                iconFrame = 0x6A;
                break;
            default:
                iconFrame = 0x7D;
                break;
        }
        FreeBattle_DrawSprite(iconPos[22].x, iconPos[22].y, iconFrame + FreeBattle_IsButtonHighlighted(i + 0xF), 1);
        FreeBattle_DrawSprite(iconPos[26].x, iconPos[26].y, iconPos[26].frame + FreeBattle_IsButtonHighlighted(i + 0xF), 1);
        statRow += 8;
        iconPos++;
    }
    if (sFreeBattleDetailAnim.cntSigned < 0x15) {
        if (sFreeBattleDetailAnim.cntSigned == 0) {
            MIi_CpuCopy16(&data_ov120_020f42d8[data_ov120_020f32e8[rankEntry->grade]], (void *) 0x5000700, 0x20);
        }
        sFreeBattleDetailAnim.cntSigned++;
    } else if (sFreeBattleDetail.animStep < 8) {
        if (sFreeBattleDetail.iconFrame != 0) {
            sFreeBattleDetail.iconFrame--;
        } else {
            sFreeBattleDetail.iconFrame = gFreeBattleIconFrameTable[sFreeBattleDetail.animStep];
            MIi_CpuCopy16(&data_ov120_020f42d8[data_ov120_020f32e8[rankEntry->grade] +
                                               data_ov120_020f32ac[sFreeBattleDetail.animStep] * 32],
                          (void *) 0x5000700, 0x20);
            sFreeBattleDetail.animStep++;
        }
    }
    FreeBattle_DrawSpriteAtTime(0x3C, 0x70, data_ov120_020f32cc[rankEntry->grade], 1, sFreeBattleDetailAnim.cntSigned);
    FreeBattle_DrawSpriteNumber(rankEntry->score, 0x44, 0xB0, 4, 1, 1, 0x1C);
    FreeBattle_DrawSprite(0x64, 0xB0, 0x26, 1);
    FreeBattle_CopySubOam(0, 0x400);
    if (((sFreeBattleWork.inputFlags << 13) >> 31) != 0) {
        sFreeBattleWork.unk_A14_18 = 0;
    }
}
