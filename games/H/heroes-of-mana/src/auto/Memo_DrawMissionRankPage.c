#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"
#include "ov117_state.h"

typedef struct IconPos {
    s16 x;
    s16 y;
    u16 anim;
} IconPos;

void Memo_ClearOam(void);
void Memo_DrawAnimSprite(s32, s32, s32, s32);
void Memo_AddOamEntry(s32, s32, s32, s32, s32, s32, s32, s32);
s32 Memo_IsButtonActive(s32);
void MIi_CpuCopy16(const void *, void *, u32);
void Memo_DrawAnimSpriteAt(s32, s32, s32, s32, s32);
void Memo_DrawNumberSprites(u32, s32, s32, s32, s32, s32, s32);
void Memo_CopySubOam(s32, s32);

extern MemoWork sMemoWork;
extern MemoStatsOam gMemoStatsOamLayout[];
extern MemoStatsOam sMemoRewardNameOam[4][8];
extern IconPos data_ov117_020ee1d0[];
extern MemoMissionRecord *sMemoMissionRecords;
extern MemoRankAnim sMemoRankAnim;
extern MemoMissionRank *sMemoBuffers;
extern u32 data_ov117_020efc20[];
extern u8 data_ov117_020f1314[];
extern u16 gMemoRewardDelayTable[];
extern u16 data_ov117_020efc10[];
extern s32 data_ov117_020efc3c[];

static inline void GetPos(const MemoStatsOam *oam, u32 *x, u32 *y) {
    *x = (oam->attr01 & 0x01ff0000) >> 16;
    *y = oam->attr01 & 0x000000ff;
}
static inline s32 GetEffect(const MemoStatsOam *oam) {
    s32 effect;
    effect = oam->attr01 & 0x00000300;
    if (effect == 0x100 || effect == 0x300) {
        return effect;
    }
    return effect | (oam->attr01 & 0x30000000);
}
static inline s32 GetShape(const MemoStatsOam *oam) {
    return oam->attr01 & (0x0000c000 | 0xc0000000);
}
static inline s32 GetCharName(const MemoStatsOam *oam) {
    return oam->attr2 & 0x03ff;
}

void Memo_DrawMissionRankPage(void) {
    s32 i;
    s32 k;
    s32 palette;
    s32 anim;
    MemoStatsOam *entry;
    u32 px;
    u32 py;

    sMemoWork.bgTileSub  = 1;
    sMemoWork.objTileSub = 1;
    *(volatile u32 *) REG_DB_DISPCNT_ADDR &= ~0xe000;
    Memo_ClearOam();
    if (sMemoWork.screensSwapped != 0) {
        Memo_DrawAnimSprite(0xf0, 0x10, 9, 1);
    }
    Memo_DrawAnimSprite(0x85, 0x38, 0x4f, 1);
    Memo_DrawAnimSprite(0x85, 0x68, 0x51, 1);
    for (i = 0, entry = gMemoStatsOamLayout; i < 8; i++, entry++) {
        GetPos(entry, &px, &py);
        Memo_AddOamEntry(px, py, 0xf, GetCharName(entry), GetEffect(entry), GetShape(entry), 1, 0);
    }
    for (k = 0; k < 4; k++) {
        if (Memo_IsButtonActive(k + 0x22) != 0) {
            palette = 9;
        } else {
            palette = 0xf;
        }
        for (i = 0; i < 8; i++) {
            entry = &sMemoRewardNameOam[k][i];
            GetPos(entry, &px, &py);
            Memo_AddOamEntry(px, py, palette, GetCharName(entry), GetEffect(entry), GetShape(entry), 1, 0);
        }
        switch (gGameData->items->entries[sMemoMissionRecords[sMemoMissionPage.missionIndex].rewardItemIds[k]].slot) {
            case 1:
                anim = 0xc4;
                break;
            case 2:
                anim = 0xc6;
                break;
            case 3:
                anim = 0xc8;
                break;
            default:
                anim = 0xd;
                break;
        }
        Memo_DrawAnimSprite(data_ov117_020ee1d0[k + 23].x, data_ov117_020ee1d0[k + 23].y, anim + Memo_IsButtonActive(k + 0x22),
                            1);
        Memo_DrawAnimSprite(data_ov117_020ee1d0[k + 27].x, data_ov117_020ee1d0[k + 27].y,
                            data_ov117_020ee1d0[k + 27].anim + Memo_IsButtonActive(k + 0x22), 1);
    }
    if (sMemoRankAnim.animFrame < 0x15) {
        if (sMemoRankAnim.animFrame == 0) {
            MIi_CpuCopy16(data_ov117_020f1314 + data_ov117_020efc20[sMemoBuffers[sMemoMissionPage.missionIndex].overallRank],
                          (void *) 0x5000700, 0x20);
        }
        sMemoRankAnim.animFrame++;
    } else if (sMemoMissionPage.rewardAnimStep < 8) {
        if (sMemoMissionPage.rewardAnimDelay != 0) {
            sMemoMissionPage.rewardAnimDelay--;
        } else {
            sMemoMissionPage.rewardAnimDelay = gMemoRewardDelayTable[sMemoMissionPage.rewardAnimStep];
            MIi_CpuCopy16(data_ov117_020f1314 + (data_ov117_020efc10[sMemoMissionPage.rewardAnimStep] * 0x20 +
                                                 data_ov117_020efc20[sMemoBuffers[sMemoMissionPage.missionIndex].overallRank]),
                          (void *) 0x5000700, 0x20);
            sMemoMissionPage.rewardAnimStep++;
        }
    }
    Memo_DrawAnimSpriteAt(0x3c, 0x70, data_ov117_020efc3c[sMemoBuffers[sMemoMissionPage.missionIndex].overallRank], 1,
                          sMemoRankAnim.animFrame);
    Memo_DrawNumberSprites(sMemoBuffers[sMemoMissionPage.missionIndex].totalPoints, 0x44, 0xb0, 4, 1, 1, 0x19);
    Memo_DrawAnimSprite(0x64, 0xb0, 0x23, 1);
    Memo_CopySubOam(0, 0x400);
    if (sMemoWork.subDirty != 0) {
        sMemoWork.subDirty = 0;
    }
}
