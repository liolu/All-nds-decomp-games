#include "m2c.h"
typedef struct {
    u32 w;
    u16 h;
    u16 pad;
} R;
typedef struct {
    s32 a0;
    u8 pad[4];
    s32 a8;
    u8 pad2[0xa04];
    s32 base;
} G;
extern G data_ov121_020f6d40;
extern R data_ov121_020f7150[8];
void Wireless_UploadMainOam(s32, s32);
void Wireless_ClearOamBuffer(void);
void Wireless_DrawSprite(s32, s32, s32, s32);
void Wireless_PushOamEntry(s32, s32, s32, s32, s32, s32, s32, s32);
s32 Wireless_IsButtonHighlighted(s32);
static inline void GetPos(const R *oam, u32 *x, s32 *y) {
    *x = (oam->w & 0x01ff0000) >> 16;
    *y = oam->w & 0x000000ff;
}
static inline s32 GetEffect(const R *oam) {
    s32 effect;
    effect = oam->w & 0x00000300;
    if (effect == 0x100 || effect == 0x300) {
        return effect;
    }
    return effect | (oam->w & 0x30000000);
}
static inline s32 GetShape(const R *oam) {
    return oam->w & (0x0000c000 | 0xc0000000);
}
static inline s32 GetCharName(const R *oam) {
    return oam->h & 0x03ff;
}
static inline s32 GetPltt(const R *oam) {
    return (oam->h & 0xf000) >> 12;
}

void Wireless_DrawThreeChoiceScreen(void) {
    s32 i;
    R *p;
    u32 px;
    s32 py;

    data_ov121_020f6d40.a0 = 1;
    data_ov121_020f6d40.a8 = 1;
    Wireless_ClearOamBuffer();
    for (i = 0, p = data_ov121_020f7150; i < 8; i++, p++) {
        GetPos(p, &px, &py);
        Wireless_PushOamEntry(data_ov121_020f6d40.base + px, py, GetPltt(p), GetCharName(p), GetEffect(p), GetShape(p), 1, 0);
    }
    Wireless_DrawSprite(0x80, 0x40, Wireless_IsButtonHighlighted(0x27) + 0x2f, 1);
    Wireless_DrawSprite(0x80, 0x70, Wireless_IsButtonHighlighted(0x28) + 0x33, 1);
    Wireless_DrawSprite(0x80, 0xa0, Wireless_IsButtonHighlighted(0x29) + 0x35, 1);
    Wireless_UploadMainOam(0, 0x400);
}
