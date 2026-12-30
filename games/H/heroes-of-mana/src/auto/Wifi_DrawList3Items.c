#include "m2c.h"
#include "ov122_state.h"

static inline void GetPos(const WifiTextSprite *oam, u32 *x, u32 *rowY) {
    *x    = (oam->attr01 & 0x01ff0000) >> 16;
    *rowY = oam->attr01 & 0x000000ff;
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

extern WifiList3 sWifiList3;
extern WifiTextSprite sWifiList3HeaderSprites[];
extern WifiTextSprite sWifiList3NameSpritesA[][12];
extern WifiTextSprite sWifiList3NameSpritesB[][12];
extern s32 data_ov122_02060594[];
extern s32 data_ov122_020605e4[];
void Wifi_PushOamEntryClippedY(s32, s32, s32, s32, s32, s32, s32, s32);
void Wifi_DrawSpriteClipped(s32, s32, s32, s32);
void Wifi_DrawSprite(s32, s32, s32, s32);

void Wifi_DrawList3Items(void) {
    s32 i;
    s32 j;
    u32 rowY;
    s32 paletteNo;
    WifiTextSprite *sprite;
    u32 px;
    u32 py;

    for (i = 0; i < sWifiList3.isScrolling + 2; i++) {
        if (sWifiList3.entries[sWifiList3.topRow + i].used) {
            rowY = sWifiList3Tail.scrollOffset + 0x30 + i * 0x48;
            if (sWifiList3.entries[sWifiList3.topRow + i].selected) {
                paletteNo = 0xC;
            } else {
                paletteNo = 0xF;
            }
            for (j = 0; j < 12; j++) {
                sprite = &sWifiList3HeaderSprites[j];
                GetPos(sprite, &px, &py);
                Wifi_PushOamEntryClippedY(px + 0x30, py + rowY + 0x12, paletteNo, GetCharName(sprite), GetEffect(sprite),
                                          GetShape(sprite), 1, 0);
            }
            for (j = 0; j < 12; j++) {
                sprite = &sWifiList3NameSpritesA[(sWifiList3.topRow + i) % 6][j];
                GetPos(sprite, &px, &py);
                Wifi_PushOamEntryClippedY(px + 0x10, py + rowY - 6, 0xF, GetCharName(sprite), GetEffect(sprite),
                                          GetShape(sprite), 1, 0);
            }
            if (sWifiList3.entries[sWifiList3.topRow + i].unk_0_2) {
                paletteNo = 0xC;
            } else {
                paletteNo = 0xF;
            }
            for (j = 0; j < 12; j++) {
                sprite = &sWifiList3NameSpritesB[(sWifiList3.topRow + i) % 6][j];
                GetPos(sprite, &px, &py);
                Wifi_PushOamEntryClippedY(px + 0x30, py + rowY + 0x2A, paletteNo, GetCharName(sprite), GetEffect(sprite),
                                          GetShape(sprite), 1, 0);
            }
            Wifi_DrawSpriteClipped(0x20, rowY + 0x18, sWifiList3.entries[sWifiList3.topRow + i].selected + 0x57, 1);
            if (sWifiList3.entries[sWifiList3.topRow + i].unk_0_2) {
                Wifi_DrawSprite(0x20, rowY + 0x30, data_ov122_02060594[sWifiList3.entries[sWifiList3.topRow + i].idx], 1);
            } else {
                Wifi_DrawSprite(0x20, rowY + 0x30, data_ov122_020605e4[sWifiList3.entries[sWifiList3.topRow + i].idx], 1);
            }
            Wifi_DrawSpriteClipped(0x74, rowY, 0x4B, 1);
            Wifi_DrawSpriteClipped(0x7C, rowY + 0x18, sWifiList3.entries[sWifiList3.topRow + i].selected + 0x4C, 1);
            Wifi_DrawSpriteClipped(0x7C, (s32) rowY + 0x30, sWifiList3.entries[sWifiList3.topRow + i].unk_0_2 + 0x4C, 1);
        }
    }
}
