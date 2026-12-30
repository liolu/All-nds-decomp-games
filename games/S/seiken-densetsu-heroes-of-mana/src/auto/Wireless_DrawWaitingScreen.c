#include "m2c.h"
#include "ov121_state.h"

extern St_ov121_020f6d60 sWirelessWork;
extern void Wireless_ClearOamBuffer(void);
extern void Wireless_DrawSprite(s32, s32, s32, s32);
extern s32 Wireless_IsButtonHighlighted(s32);
extern void Wireless_PushOamEntry(s32, s32, s32, s32, s32, s32, s32, s32);
extern void Wireless_CopyMainOam(s32, s32);

static inline void GetPos(const WirelessTextSprite *oam, u32 *x, u32 *y) {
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
static inline s32 GetCParam(const WirelessTextSprite *oam) {
    return (oam->attr2 & 0xf000) >> 12;
}

void Wireless_DrawWaitingScreen(void) {
    s32 i;
    WirelessTextSprite *e;
    u32 px;
    u32 py;
    sWirelessWork.bgTileMain  = 1;
    sWirelessWork.objTileMain = 1;
    Wireless_ClearOamBuffer();
    if (sWirelessWork.mode != 0x8000 && sWirelessWork.mode != 0x2000) {
        Wireless_DrawSprite(0xD4, 0x14, Wireless_IsButtonHighlighted(0x20) + 0x1F, 0);
    }
    if (sWirelessWork.mode == 0x800 || sWirelessWork.mode == 0x2000 || sWirelessWork.mode == 0x8000) {
        Wireless_DrawSprite(0x80, 0x70, 0x2E, 0);
    }
    if (sWirelessWork.mode == 0x1000) {
        Wireless_DrawSprite(0x80, 0xA4, Wireless_IsButtonHighlighted(0x22) + 0x4A, 0);
    }
    for (i = 0, e = sWirelessTextSprites; i < 8; i++, e++) {
        GetPos(e, &px, &py);
        Wireless_PushOamEntry(sWirelessWork.textTile + px, py, GetCParam(e), GetCharName(e), GetEffect(e), GetShape(e), 1, 0);
    }
    Wireless_CopyMainOam(0, 0x400);
    if (((sWirelessWork.stateWord << 6) >> 31) != 0) {
        sWirelessWork.unk_A48_25 = 0;
    }
}