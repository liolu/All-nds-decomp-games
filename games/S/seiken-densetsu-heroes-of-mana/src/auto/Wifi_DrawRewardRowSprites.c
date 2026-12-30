/* compiler: 2.0/sp1p5 */
#include "game_state.h"
#include "m2c.h"
#include "ov122_state.h"

typedef struct {
    u8 pad_0[0x1e];
    s16 scrollOffset;
} RewardScrollTail;

typedef struct {
    WifiTextSprite sprites[12];
} SpriteRow;

extern RewardScrollTail sWifiRewardRowIds;
extern SpriteRow sWifiRewardRowSprites[];

void Wifi_DrawSprite(s32, s32, s32, s32);
void Wifi_DrawSpriteNumber(u32, s32, s32, s32, s32, s32, s32);
void Wifi_PushOamEntry(s32, s32, s32, s32, s32, s32, s32, s32);

static inline void GetPos(const WifiTextSprite *oam, u32 *x, u32 *y) {
    *x = (oam->attr01 & 0x01ff0000) >> 16;
    *y = oam->attr01 & 0x000000ff;
}
static inline s32 GetEffect(const WifiTextSprite *oam) {
    s32 effect;
    effect = oam->attr01 & 0x00000300;
    if (effect == 0x100 || effect == 0x300) {
        return effect;
    }
    return effect | (oam->attr01 & 0x30000000);
}
static inline s32 GetShape(const WifiTextSprite *oam) {
    return oam->attr01 & (0x0000c000 | 0xc0000000);
}
static inline s32 GetCharName(const WifiTextSprite *oam) {
    return oam->attr2 & 0x03ff;
}

void Wifi_DrawRewardRowSprites(void) {
    s32 i;
    s32 y;
    s32 paletteNo;
    s32 anim;
    s32 j;
    s32 x;
    s32 spriteNo;
    u32 px;
    u32 py;
    WifiTextSprite *sprite;

    for (i = 0; i < sWifiRewardList.isScrolling + 6; i++) {
        if (sWifiRewardList.entries[sWifiRewardList.topRow + i].used) {
            y         = sWifiRewardRowIds.scrollOffset + 0x34 + i * 0x18;
            paletteNo = sWifiRewardList.entries[sWifiRewardList.topRow + i].unlocked ? 0xd : 0xf;
            switch (sWifiRewardList.entries[sWifiRewardList.topRow + i].kind) {
                case 1:
                    switch (gGameData->items->entries[sWifiRewardList.entries[sWifiRewardList.topRow + i].rewardId].slot) {
                        case 1:
                            anim = 0x7d;
                            break;
                        case 2:
                            anim = 0x7f;
                            break;
                        case 3:
                            anim = 0x81;
                            break;
                        default:
                            anim = 0;
                            break;
                    }
                    if (anim != 0) {
                        Wifi_DrawSprite(0x58, y, anim, 1);
                    }
                    break;
                case 2:
                    Wifi_DrawSprite(0x58, y, 0x53, 1);
                    break;
                case 0:
                case 3:
                case 4:
                    break;
            }
            if (sWifiRewardList.entries[sWifiRewardList.topRow + i].kind != 3) {
                Wifi_DrawSpriteNumber(sWifiRewardList.entries[sWifiRewardList.topRow + i].requiredScore, 0x18, y, 4, 1, 1, 1);
            } else {
                for (j = 0; j < 4; j++) {
                    Wifi_DrawSprite(0x18 + j * 10, y, 0xe, 1);
                }
            }
            Wifi_DrawSprite(0x40, y, 0xb, 1);
            for (spriteNo = 0, x = 0; spriteNo < 12; x += 8, spriteNo++) {
                sprite = (WifiTextSprite *) ((u8 *) &sWifiRewardRowSprites[(sWifiRewardList.topRow + i) % 12] + x);
                GetPos(sprite, &px, &py);
                Wifi_PushOamEntry(px + 0x68, py + y - 6, paletteNo, GetCharName(sprite), GetEffect(sprite), GetShape(sprite),
                                  1, 0);
            }
            Wifi_DrawSprite(0x74, y, sWifiRewardList.entries[sWifiRewardList.topRow + i].unlocked + 0x49, 1);
        }
    }
}
