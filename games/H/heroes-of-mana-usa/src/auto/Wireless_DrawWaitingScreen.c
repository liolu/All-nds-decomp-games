#include "m2c.h"

typedef struct {
    u32 w0;
    u16 h4;
    u16 pad;
} Ent;
typedef struct {
    s32 f0;
    s32 f4;
    s32 f8;
    u8 pc[0xa04];
    s32 a10;
    u8 pa14[0x2c];
    s32 a40;
    s32 a44;
    u32 a48;
} Gm;
extern Gm data_ov121_020f6d40;
extern void Wireless_ClearOamBuffer(void);
extern void Wireless_DrawSprite(s32, s32, s32, s32);
extern s32 Wireless_IsButtonHighlighted(s32);
extern void Wireless_PushOamEntry(s32, s32, s32, s32, s32, s32, s32, s32);
extern void Wireless_UploadMainOam(s32, s32);

static inline void GetPos(const Ent *oam, u32 *x, u32 *y) {
    *x = (oam->w0 & 0x01ff0000) >> 16;
    *y = oam->w0 & 0x000000ff;
}
static inline s32 GetEffect(const Ent *oam) {
    s32 effect;
    effect = oam->w0 & 0x00000300;
    if (effect == 0x100 || effect == 0x300) {
        return effect;
    }
    return effect | (oam->w0 & 0x30000000);
}
static inline s32 GetShape(const Ent *oam) {
    return oam->w0 & (0x0000c000 | 0xc0000000);
}
static inline s32 GetCharName(const Ent *oam) {
    return oam->h4 & 0x03ff;
}
static inline s32 GetCParam(const Ent *oam) {
    return (oam->h4 & 0xf000) >> 12;
}
extern Ent data_ov121_020f7150[];

void Wireless_DrawWaitingScreen(void) {
    s32 i;
    Ent *e;
    u32 px;
    u32 py;
    data_ov121_020f6d40.f0 = 1;
    data_ov121_020f6d40.f8 = 1;
    Wireless_ClearOamBuffer();
    if (data_ov121_020f6d40.a40 != 0x8000 && data_ov121_020f6d40.a40 != 0x2000) {
        Wireless_DrawSprite(0xD4, 0x14, Wireless_IsButtonHighlighted(0x20) + 0x1F, 0);
    }
    if (data_ov121_020f6d40.a40 == 0x800 || data_ov121_020f6d40.a40 == 0x2000 || data_ov121_020f6d40.a40 == 0x8000) {
        Wireless_DrawSprite(0x80, 0x70, 0x2E, 0);
    }
    if (data_ov121_020f6d40.a40 == 0x1000) {
        Wireless_DrawSprite(0x80, 0xA4, Wireless_IsButtonHighlighted(0x22) + 0x4A, 0);
    }
    for (i = 0, e = data_ov121_020f7150; i < 8; i++, e++) {
        GetPos(e, &px, &py);
        Wireless_PushOamEntry(data_ov121_020f6d40.a10 + px, py, GetCParam(e), GetCharName(e), GetEffect(e), GetShape(e), 1, 0);
    }
    Wireless_UploadMainOam(0, 0x400);
    if (((data_ov121_020f6d40.a48 << 6) >> 31) != 0) {
        data_ov121_020f6d40.a48 &= ~0x2000000;
    }
}