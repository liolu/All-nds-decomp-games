/* compiler: 2.0/sp1p5 -flag no-opt_loop_invariants */
#include "m2c.h"
#include "ov122_state.h"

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
static inline s32 GetColorParam(const WifiTextSprite *oam) {
    return (oam->attr2 & 0xf000) >> 12;
}

void Wifi_ClearOamBuffer(void);
void Wifi_DrawSprite(s32, s32, s32, s32);
void Wifi_PushOamEntry(s32, s32, s32, s32, s32, s32, s32, s32);
extern WifiRankingRow sWifiRankingRows[6];

extern WifiTextSprite sWifiSubTextSprites[][12];

void Wifi_DrawLinkLevelIcon(void);
void Wifi_CopySubOam(s32, s32);
void Wifi_DrawLoadedSpriteAnim(s32, s32, s32, s32);
void Wifi_DrawTimeHms(s32, s32, s32, s32, s32, s32);
s32 Wifi_MinValue(s32, s32);
void Wifi_DrawSpriteNumber(s32, s32, s32, s32, s32, s32, s32);

void Wifi_DrawRankingSubScreen(void) {
    s32 i;
    s32 j;
    s32 y;
    WifiTextSprite *sprite;
    u32 px;
    u32 py;

    Wifi_ClearOamBuffer();
    Wifi_DrawLinkLevelIcon();
    for (j = 4; j >= 0; j--) {
        if (sWifiRankingRows[j].valid) {
            y = 0x20 + j * 0x18;
            Wifi_DrawSprite(0x10, y, j + 0x63, 0);
            Wifi_DrawLoadedSpriteAnim(0x20, y, sWifiRankingRows[j].language, 0);
            Wifi_DrawSprite(0xA8, y, sWifiRankingRows[j].emblem + 0x50, 0);
            for (i = 0; i < 12; i++) {
                sprite = &sWifiSubTextSprites[j][i];
                GetPos(sprite, &px, &py);
                Wifi_PushOamEntry(px, py + y - 6, GetColorParam(sprite), GetCharName(sprite), GetEffect(sprite),
                                  GetShape(sprite), 0, 0);
            }
            if (sWifiRankingRows[j].f18hi == 0) {
                Wifi_DrawTimeHms(0xBC, y, sWifiRankingRows[j].hours, sWifiRankingRows[j].minutes, sWifiRankingRows[j].seconds,
                                 0x83);
            } else if (sWifiRankingRows[j].f17hi) {
                Wifi_DrawSprite(0xDC, y, 0x9D, 1);
                Wifi_DrawSprite(0xE4, y, 0x9D, 1);
                Wifi_DrawSprite(0xEC, y, 0x9D, 1);
            } else {
                Wifi_DrawSpriteNumber(sWifiRankingRows[j].points, 0xC4, y, 6, 1, 1, 0x83);
            }
            Wifi_DrawSprite(0x80, y, 0x4E, 2);
        }
    }
    if (sWifiRankingRows[5].valid) {
        if (sWifiRankingRows[5].rank < 6u && sWifiRankingRows[5].rank != 0) {
            Wifi_DrawSprite(0x10, 0xB0, sWifiRankingRows[5].rank + 0x62, 0);
        }
        Wifi_DrawSpriteNumber(Wifi_MinValue(sWifiRankingRows[5].rank, 999999), 0x18, 0x98, 6, 1, 1, 1);
        Wifi_DrawSprite(0x58, 0x98, 0xC, 1);
        Wifi_DrawLoadedSpriteAnim(0x20, 0xB0, sWifiRankingRows[5].language, 0);
        Wifi_DrawSprite(0xA8, 0xB0, sWifiRankingRows[5].emblem + 0x50, 0);
        for (i = 0; i < 12; i++) {
            sprite = &sWifiSubTextSprites[5][i];
            GetPos(sprite, &px, &py);
            Wifi_PushOamEntry(px, py + 0xAA, GetColorParam(sprite), GetCharName(sprite), GetEffect(sprite), GetShape(sprite),
                              0, 0);
        }
        if (sWifiRankingRows[5].f18hi == 0) {
            Wifi_DrawTimeHms(0xBC, 0xB0, sWifiRankingRows[5].hours, sWifiRankingRows[5].minutes, sWifiRankingRows[5].seconds,
                             0xF);
        } else if (sWifiRankingRows[5].points == 0) {
            Wifi_DrawSprite(0xDC, 0xB0, 0x9C, 0);
            Wifi_DrawSprite(0xE4, 0xB0, 0x9C, 0);
            Wifi_DrawSprite(0xEC, 0xB0, 0x9C, 0);
        } else {
            Wifi_DrawSpriteNumber(sWifiRankingRows[5].points, 0xC4, 0xB0, 6, 1, 0, 0xF);
        }
        Wifi_DrawSprite(0x80, 0xB0, 0x4F, 0);
    }
    Wifi_CopySubOam(0, 0x400);
}