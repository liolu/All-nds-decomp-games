/* compiler: 2.0/sp1p5 -flag no-opt_strength_reduction */
#include "m2c.h"
#include "ov122.h"

static inline void GetPos(const Ov122Ent *oam, u32 *x, u32 *iconY) {
    *x     = (oam->w & 0x01ff0000) >> 16;
    *iconY = oam->w & 0x000000ff;
}
static inline s32 GetEffect(const Ov122Ent *oam) {
    s32 effect;
    effect = oam->w & 0x00000300;
    if (effect == 0x100 || effect == 0x300) {
        return effect;
    }
    return effect | (oam->w & 0x30000000);
}
static inline s32 GetShape(const Ov122Ent *oam) {
    return oam->w & (0x0000c000 | 0xc0000000);
}
static inline s32 GetCharName(const Ov122Ent *oam) {
    return oam->h & 0x03ff;
}
static inline s32 GetColorParam(const Ov122Ent *oam) {
    return (oam->h & 0xf000) >> 12;
}

void Wifi_ClearOamBuffer(void);
void Wifi_DrawLinkLevelIcon(void);
void Wifi_DrawSprite(s32, s32, s32, s32);
void Wifi_PushOamEntry(s32, s32, s32, s32, s32, s32, s32, s32);
void Wifi_CopySubOam(s32, s32);

void Wifi_DrawListSubScreen(void) {
    s32 i;
    s32 row;
    Ov122Ent *sprite;
    u32 px;
    u32 py;
    s32 rowY;
    u8 *slot;
    s32 iconY;

    Wifi_ClearOamBuffer();
    Wifi_DrawLinkLevelIcon();
    for (sprite = sWifiSubTextSprites[0], i = 0; i < 12; i++, sprite++) {
        GetPos(sprite, &px, &py);
        Wifi_PushOamEntry(sWifiWork.unk_d40 + px, py, GetColorParam(sprite), GetCharName(sprite), GetEffect(sprite),
                          GetShape(sprite), 1, 0);
    }
    for (row = 0, rowY = 0, slot = sWifiOnlineData, iconY = 0x38; row < 5; row++, rowY += 0x18, slot++, iconY += 0x18) {
        if (slot[0xcc] != 0) {
            for (i = 0, sprite = sWifiSubTextSprites[row + 1]; i < 12; i++, sprite++) {
                GetPos(sprite, &px, &py);
                Wifi_PushOamEntry(px, py + rowY + 0x31, GetColorParam(sprite), GetCharName(sprite), GetEffect(sprite),
                                  GetShape(sprite), 1, 0);
            }
            Wifi_DrawSprite(0x80, iconY, 0x3E, 1);
        }
    }
    Wifi_CopySubOam(0, 0x400);
}
