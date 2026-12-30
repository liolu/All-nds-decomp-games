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
static inline s32 GetColorParam(const WirelessTextSprite *oam) {
    return (oam->attr2 & 0xf000) >> 12;
}
extern WirelessTextSprite sWirelessSetupPage3TextSprites[];
extern WirelessSetupPage2 sWirelessSetupPage4;
extern WirelessSettings sWirelessSettings;
extern WirelessOamEntry data_ov121_020f1b70[];
extern u8 data_ov121_020f0ad0[];
extern void Wireless_DrawSpriteNumber(s32, s32, s32, s32, s32, s32, s32);
extern void MIi_CpuCopy16(const void *, void *, u32);

void Wireless_DrawSetupPage3(void) {
    s32 i;
    WirelessTextSprite *sprite;
    WirelessTextSprite *pageSprite;
    u32 px;
    u32 py;
    sWirelessWork.bgTileMain  = 1;
    sWirelessWork.objTileMain = 1;
    Wireless_ClearOamBuffer();
    Wireless_DrawSprite(0xD4, 0x14, Wireless_IsButtonHighlighted(0x17) + 0x1F, 0);
    Wireless_DrawSprite(0xD4, 0xA8, Wireless_IsButtonHighlighted(0x14) + 0x21, 1);
    for (i = 0, sprite = sWirelessTextSprites; i < 8; i++, sprite++) {
        GetPos(sprite, &px, &py);
        Wireless_PushOamEntry(sWirelessWork.textTile + px, py, GetColorParam(sprite), GetCharName(sprite), GetEffect(sprite),
                              GetShape(sprite), 1, 0);
    }
    for (i = 0, pageSprite = sWirelessSetupPage3TextSprites; i < 8; i++, pageSprite++) {
        GetPos(pageSprite, &px, &py);
        Wireless_PushOamEntry(sWirelessSetupPage4.textTile + px, py, 0xF, GetCharName(pageSprite), GetEffect(pageSprite),
                              GetShape(pageSprite), 1, 0);
    }
    if (sWirelessSettings.unk_4_19) {
        MIi_CpuCopy16(data_ov121_020f0ad0, &data_ov121_020f1b70[(sWirelessWork.stateWord << 8) >> 24],
                      sWirelessSettings.unk_1C << 3);
        sWirelessOamCountWord.cnt += sWirelessSettings.unk_1C;
    }
    Wireless_DrawSprite(0x1C, 0x60, Wireless_IsButtonHighlighted(0x15) + 0x1B, 1);
    Wireless_DrawSprite(0xE4, 0x60, Wireless_IsButtonHighlighted(0x16) + 0x1D, 1);
    Wireless_DrawSpriteNumber(3, 0x94, 0x18, 1, 1, 1, 0x3C);
    Wireless_DrawSprite(0xA0, 0x18, 0x46, 1);
    Wireless_DrawSpriteNumber(5, 0xAC, 0x18, 1, 1, 1, 0x3C);
    Wireless_CopyMainOam(0, 0x400);
    if (((sWirelessWork.stateWord << 6) >> 31) != 0) {
        sWirelessWork.unk_A48_25 = 0;
    }
}