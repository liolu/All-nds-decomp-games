#include "m2c.h"
#include "ov121_state.h"

extern St_ov121_020f6d60 sWirelessWork;
extern WirelessSettings sWirelessSettings;
extern u8 data_ov121_020f1b70[];
extern u8 data_ov121_020f0ad0[];

void Wireless_ClearOamBuffer(void);
s32 Wireless_IsButtonHighlighted(s32);
void Wireless_DrawSprite(s32, s32, s32, s32);
void Wireless_PushOamEntry(s32, u32, s32, s32, s32, s32, s32, s32);
void MIi_CpuCopy16(void *, void *, s32);
void Wireless_DrawSpriteNumber(s32, s32, s32, s32, s32, s32, s32);
void Wireless_CopyMainOam(s32, s32);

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
void Wireless_DrawSetupPage1(void) {
    s32 i;
    s32 j;
    WirelessTextSprite *e;
    u32 px;
    s32 py;
    sWirelessWork.bgTileMain  = 1;
    sWirelessWork.objTileMain = 1;
    Wireless_ClearOamBuffer();
    Wireless_DrawSprite(0xd4, 0x14, Wireless_IsButtonHighlighted(0xf) + 0x1f, 0);
    Wireless_DrawSprite(0xd4, 0xa8, Wireless_IsButtonHighlighted(0xc) + 0x21, 1);
    for (i = 0; i < 12; i++) {
        for (j = 0, e = &sWirelessTextSprites[i * 8]; j < 8; j++, e++) {
            GetPos(e, &px, &py);
            Wireless_PushOamEntry(sWirelessWork.textTile_arr[i] + px, py, GetPltt(e), GetCharName(e), GetEffect(e),
                                  GetShape(e), 1, 0);
        }
    }
    if (sWirelessSettings.unk_4_19) {
        MIi_CpuCopy16(data_ov121_020f0ad0, data_ov121_020f1b70 + sWirelessWork.cnt * 8, sWirelessSettings.unk_1C << 3);
        sWirelessOamCountWord.cnt = sWirelessSettings.unk_1C + sWirelessOamCountWord.cnt;
    }
    Wireless_DrawSprite(0x1c, 0x60, Wireless_IsButtonHighlighted(0xd) + 0x1b, 1);
    Wireless_DrawSprite(0xe4, 0x60, Wireless_IsButtonHighlighted(0xe) + 0x1d, 1);
    Wireless_DrawSpriteNumber(1, 0x94, 0x18, 1, 1, 1, 0x3c);
    Wireless_DrawSprite(0xa0, 0x18, 0x46, 1);
    Wireless_DrawSpriteNumber(5, 0xac, 0x18, 1, 1, 1, 0x3c);
    Wireless_DrawSprite(0x40, 0x79, 0x2a, 1);
    Wireless_DrawSprite(0x40, 0x91, 0x2a, 1);
    Wireless_DrawSprite(0x40, 0xa9, 0x2a, 1);
    Wireless_DrawSprite(0xc0, 0x79, 0x2a, 1);
    Wireless_DrawSprite(0xc0, 0x91, 0x2a, 1);
    Wireless_CopyMainOam(0, 0x400);
    if (sWirelessWork.unk_A48_25) {
        sWirelessWork.unk_A48_25 = 0;
    }
}
