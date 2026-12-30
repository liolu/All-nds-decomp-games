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

void Wifi_PushOamEntry(s32, s32, s32, s32, s32, s32, s32, s32);
extern WifiWork sWifiWork;
extern WifiTextSprite sWifiHeaderTextSprites[];

void Wifi_DrawHeaderSprites(void) {
    s32 i;
    WifiTextSprite *sprite;
    u32 px;
    u32 py;

    for (i = 0, sprite = sWifiHeaderTextSprites; i < 12; i++, sprite++) {
        GetPos(sprite, &px, &py);
        Wifi_PushOamEntry(sWifiWork.headerTextTile + px, py, GetColorParam(sprite), GetCharName(sprite), GetEffect(sprite),
                          GetShape(sprite), 1, 0);
    }
}
