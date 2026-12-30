/* compiler: 2.0/sp1p5 */
#include "game_state.h"
#include "m2c.h"
#include "ov116_state.h"

typedef struct OamLayoutEntry {
    u32 attr01;
    u16 attr2;
    u16 unk_6;
} OamLayoutEntry;
typedef struct ResultView {
    s32 bgTileMain;
    s32 unk_4;
    s32 objTileSub;
    u8 unk_C[0x404];
    OamLayoutEntry rows[4][6];
    OamLayoutEntry icons[6];
    u8 unk_500[0xa0];
    u8 pal[0x340];
    u8 unk_8E0[0xc0];
    u16 animTime;
    u8 rewardAnimStep;
    u8 rewardAnimDelay;
    u8 unk_9A4;
    u8 unk_9A5;
    u8 unk_9A6[2];
    u32 unk_9A8_0 : 17;
    u32 textDirty : 1;
    u32 unk_9A8_18 : 2;
    u32 unk_9A8_20 : 1;
    u32 unk_9A8_21 : 11;
} ResultView;
typedef struct IconPos {
    s16 x;
    s16 y;
    u16 anim;
} IconPos;

void Result_ClearOam(void);
void Result_DrawAnimSprite(s32, s32, s32, s32);
s32 Result_IsButtonActive(s32);
void Result_AddOamEntry(s32, s32, s32, s32, s32, s32, s32, s32);
void MIi_CpuCopy16(const void *, void *, u32);
void Result_DrawAnimSpriteAt(s32, s32, s32, s32, s32);
void Result_DrawNumberSprites(u32, s32, s32, s32, s32, s32, s32);
void Result_CopyMainOam(s32, s32);
void Result_DrawRewardTexts(s32);

extern ResultView sResultWork;
extern IconPos data_ov116_020e58ec[];
extern u8 sResultMissionRecord[];
extern u16 gResultRewardDelayTable[];
extern ResultBuffers sResultBuffers;
extern u16 data_ov116_020e63e0[];
extern u32 data_ov116_020e6398[];
extern s32 data_ov116_020e63b4[];

static inline void GetPos(const OamLayoutEntry *oam, u32 *x, u32 *y) {
    *x = (oam->attr01 & 0x01ff0000) >> 16;
    *y = oam->attr01 & 0x000000ff;
}
static inline s32 GetEffect(const OamLayoutEntry *oam) {
    s32 effect;
    effect = oam->attr01 & 0x00000300;
    if (effect == 0x100 || effect == 0x300) {
        return effect;
    }
    return effect | (oam->attr01 & 0x30000000);
}
static inline s32 GetShape(const OamLayoutEntry *oam) {
    return oam->attr01 & (0x0000c000 | 0xc0000000);
}
static inline s32 GetCharName(const OamLayoutEntry *oam) {
    return oam->attr2 & 0x03ff;
}

void Result_DrawRewardPage(void) {
    s32 i;
    s32 k;
    s32 palette;
    s32 anim;
    OamLayoutEntry *entry;
    u32 px;
    u32 py;

    sResultWork.bgTileMain = 1;
    sResultWork.objTileSub = 1;
    Result_ClearOam();
    Result_DrawAnimSprite(0x80, 0x10, 0x37, 0);
    Result_DrawAnimSprite(0xe4, 0x10, Result_IsButtonActive(2) + 5, 0);
    Result_DrawAnimSprite(0x9c, 0x14, Result_IsButtonActive(0) + 1, 0);
    Result_DrawAnimSprite(0xb4, 0x14, Result_IsButtonActive(1) + 3, 0);
    Result_DrawAnimSprite(0x85, 0x38, 7, 1);
    Result_DrawAnimSprite(0x85, 0x68, 9, 1);
    for (i = 0, entry = sResultWork.icons; i < 6; i++, entry++) {
        GetPos(entry, &px, &py);
        Result_AddOamEntry(px, py, 0xf, GetCharName(entry), GetEffect(entry), GetShape(entry), 1, 0);
    }
    for (k = 0; k < 4; k++) {
        if (Result_IsButtonActive(k + 6) != 0) {
            palette = 0xd;
        } else {
            palette = 0xf;
        }
        for (i = 0; i < 6; i++) {
            entry = &sResultWork.rows[k][i];
            GetPos(entry, &px, &py);
            Result_AddOamEntry(px, py, palette, GetCharName(entry), GetEffect(entry), GetShape(entry), 1, 0);
        }
        switch (gGameData->items->entries[sResultMissionRecord[k + 8]].slot) {
            case 1:
                anim = 0x40;
                break;
            case 2:
                anim = 0x42;
                break;
            case 3:
                anim = 0x44;
                break;
            default:
                anim = 0xd;
                break;
        }
        Result_DrawAnimSprite(data_ov116_020e58ec[k + 5].x, data_ov116_020e58ec[k + 5].y, anim + Result_IsButtonActive(k + 6),
                              1);
        Result_DrawAnimSprite(data_ov116_020e58ec[k + 9].x, data_ov116_020e58ec[k + 9].y,
                              data_ov116_020e58ec[k + 9].anim + Result_IsButtonActive(k + 6), 1);
    }
    if (sResultWork.animTime < 0x15) {
        sResultWork.animTime++;
    } else if (sResultWork.rewardAnimStep < 8) {
        if (sResultWork.rewardAnimDelay == 0) {
            sResultWork.rewardAnimDelay = gResultRewardDelayTable[sResultWork.rewardAnimStep];
            MIi_CpuCopy16(sResultWork.pal + (data_ov116_020e6398[sResultBuffers.overallRank] +
                                             data_ov116_020e63e0[sResultWork.rewardAnimStep] * 0x20),
                          (void *) 0x5000300, 0x20);
            sResultWork.rewardAnimStep++;
        } else {
            sResultWork.rewardAnimDelay--;
        }
    }
    Result_DrawAnimSpriteAt(0x3c, 0x70, data_ov116_020e63b4[sResultBuffers.overallRank], 1, sResultWork.animTime);
    Result_DrawNumberSprites(sResultBuffers.totalPoints, 0x44, 0xb0, 4, 1, 1, 0x19);
    Result_DrawAnimSprite(0x64, 0xb0, 0x23, 1);
    Result_CopyMainOam(0, 0x400);
    if (sResultWork.textDirty) {
        sResultWork.textDirty = 0;
        Result_DrawRewardTexts(0);
    }
}
