#include "game_state.h"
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
void Wifi_DrawHeaderSprites(void);
s32 Wifi_IsButtonHighlighted(s32);
void Wifi_DrawSprite(s32, s32, s32, s32);
void Wifi_PushOamEntry(s32, s32, s32, s32, s32, s32, s32, s32);
void Wifi_CopyMainOam(s32, s32);
extern WifiTextSprite sWifiNoticeTextSprites[];
extern WifiOnlineData sWifiOnlineData;

void Wifi_DrawItemRewardScreen(void) {
    s32 i;
    WifiTextSprite *e;
    u32 px;
    u32 py;

    Wifi_ClearOamBuffer();
    Wifi_DrawHeaderSprites();
    Wifi_DrawSprite(0x80, 0xA8, Wifi_IsButtonHighlighted(8) + 0x3A, 1);
    for (i = 0, e = sWifiNoticeTextSprites; i < 12; i++, e++) {
        GetPos(e, &px, &py);
        Wifi_PushOamEntry(px, py, GetColorParam(e), GetCharName(e), GetEffect(e), GetShape(e), 0, 0);
    }
    switch (gGameData->items->entries[sWifiOnlineData.rewardTitleId].slot) {
        case 1:
            Wifi_DrawSprite(0x20, 0x56, 0x7D, 0);
            break;
        case 2:
            Wifi_DrawSprite(0x20, 0x56, 0x7F, 0);
            break;
        case 3:
            Wifi_DrawSprite(0x20, 0x56, 0x81, 0);
            break;
    }
    Wifi_DrawSprite(0x60, 0x56, 0x3F, 0);
    Wifi_CopyMainOam(0, 0x400);
}
