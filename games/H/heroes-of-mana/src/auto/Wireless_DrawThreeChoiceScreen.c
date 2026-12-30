#include "m2c.h"
#include "ov121_state.h"
extern St_ov121_020f6d60 sWirelessWork;
void Wireless_CopyMainOam(s32, s32);
void Wireless_ClearOamBuffer(void);
void Wireless_DrawSprite(s32, s32, s32, s32);
void Wireless_PushOamEntry(s32, s32, s32, s32, s32, s32, s32, s32);
s32 Wireless_IsButtonHighlighted(s32);
static inline void GetPos(const WirelessTextSprite *oam, u32 *x, s32 *y) {
    *x = (oam->attr01 & 0x01ff0000) >> 16;
    *y = oam->attr01 & 0x000000ff;
}
static inline s32 GetEffect(const WirelessTextSprite *oam) {
    s32 effect;
    effect = oam->attr01 & 0x00000300;
    if (effect == 0x100 || effect == 0x300) {
        return effect;
    }
    return effect | (oam->attr01 & 0x30000000);
}
static inline s32 GetShape(const WirelessTextSprite *oam) {
    return oam->attr01 & (0x0000c000 | 0xc0000000);
}
static inline s32 GetCharName(const WirelessTextSprite *oam) {
    return oam->attr2 & 0x03ff;
}
static inline s32 GetPltt(const WirelessTextSprite *oam) {
    return (oam->attr2 & 0xf000) >> 12;
}

void Wireless_DrawThreeChoiceScreen(void) {
    s32 i;
    WirelessTextSprite *p;
    u32 px;
    s32 py;

    sWirelessWork.bgTileMain  = 1;
    sWirelessWork.objTileMain = 1;
    Wireless_ClearOamBuffer();
    for (i = 0, p = sWirelessTextSprites; i < 8; i++, p++) {
        GetPos(p, &px, &py);
        Wireless_PushOamEntry(sWirelessWork.textTile + px, py, GetPltt(p), GetCharName(p), GetEffect(p), GetShape(p), 1, 0);
    }
    Wireless_DrawSprite(0x80, 0x40, Wireless_IsButtonHighlighted(0x27) + 0x2f, 1);
    Wireless_DrawSprite(0x80, 0x70, Wireless_IsButtonHighlighted(0x28) + 0x33, 1);
    Wireless_DrawSprite(0x80, 0xa0, Wireless_IsButtonHighlighted(0x29) + 0x35, 1);
    Wireless_CopyMainOam(0, 0x400);
}
