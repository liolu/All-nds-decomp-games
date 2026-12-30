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
extern WifiOnlineData sWifiOnlineData;
extern WifiTextSprite sWifiSubTextSprites[];
void Wifi_DrawLinkLevelIcon(void);
void Wifi_CopySubOam(s32, s32);
void Wifi_DrawWinLossRecord(s32, s32, s32, s32, s32);
void Wifi_DrawLoadedSpriteAnim(s32, s32, s32, s32);
s32 Wifi_MinValue(s32, s32);
void Wifi_DrawSpriteNumber(s32, s32, s32, s32, s32, s32, s32);

void Wifi_DrawProfileSubScreen(void) {
    s32 i;
    WifiTextSprite *sprite;
    u32 px;
    u32 py;

    Wifi_ClearOamBuffer();
    Wifi_DrawLinkLevelIcon();
    for (i = 0, sprite = sWifiSubTextSprites; i < 12; i++, sprite++) {
        GetPos(sprite, &px, &py);
        Wifi_PushOamEntry(px, py, GetColorParam(sprite), GetCharName(sprite), GetEffect(sprite), GetShape(sprite), 1, 0);
    }
    Wifi_DrawWinLossRecord(0x90, 0xB0, sWifiOnlineData.titleAndWins >> 16, sWifiOnlineData.losses,
                           sWifiOnlineData.disconnects);
    Wifi_DrawSprite(0x10, 0x20, 0x53, 1);
    Wifi_DrawSprite(0x10, 0x58, 0x54, 1);
    Wifi_DrawSprite(0x10, 0x70, 0x55, 1);
    Wifi_DrawSprite(0x10, 0x98, 0x56, 1);
    Wifi_DrawLoadedSpriteAnim(0x10, 0x38, sWifiOnlineData.language, 1);
    Wifi_DrawSpriteNumber(Wifi_MinValue(sWifiOnlineData.playerScore, 999999), 0xA8, 0x58, 6, 1, 1, 1);
    if (sWifiOnlineData.bestRecordRank != 0) {
        Wifi_DrawSpriteNumber(Wifi_MinValue(sWifiOnlineData.bestRecordRank, 999999), 0xa8, 0x70, 6, 1, 1, 1);
    } else {
        Wifi_DrawSprite(0xc6, 0x70, 0x9E, 1);
        Wifi_DrawSprite(0xd0, 0x70, 0x9E, 1);
        Wifi_DrawSprite(0xda, 0x70, 0x9E, 1);
    }
    Wifi_DrawSprite(0xe8, 0x58, 0xB, 1);
    Wifi_DrawSprite(0xe8, 0x70, 0xC, 1);
    Wifi_DrawSprite(0xA0, 0x38, sWifiOnlineData.emblem + 0x50, 1);
    Wifi_CopySubOam(0, 0x400);
}