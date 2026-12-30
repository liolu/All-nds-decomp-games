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
typedef struct {
    u32 lo : 16;
    u32 b : 8;
    u32 rest : 8;
} Dd;
typedef struct {
    u8 pad[0x44];
    s32 f44;
} Ob;
typedef struct {
    u32 w0;
    u32 pa : 19;
    u32 b19 : 1;
    u32 pb : 12;
    u8 p8[0x14];
    s32 f1c;
} Cf;
typedef struct {
    u32 a;
    u32 b;
} Cp;
extern Ent data_ov121_020f7150[];
extern Ent data_ov121_020f5bb8[];
extern Ob data_ov121_020f5bb4;
extern Cf data_ov121_020f5c8c;
extern Cp data_ov121_020f6d50[];
extern u8 data_ov121_020f5cb0[];
extern Dd data_ov121_020f7788;
extern void Wireless_DrawSpriteNumber(s32, s32, s32, s32, s32, s32, s32);
extern void MIi_CpuCopy16(const void *, void *, u32);

void Wireless_DrawSetupPage2(void) {
    s32 i;
    Ent *e;
    Ent *f;
    u32 px;
    u32 py;
    data_ov121_020f6d40.f0 = 1;
    data_ov121_020f6d40.f8 = 1;
    Wireless_ClearOamBuffer();
    Wireless_DrawSprite(0xD4, 0x14, Wireless_IsButtonHighlighted(0x13) + 0x1F, 0);
    Wireless_DrawSprite(0xD4, 0xA8, Wireless_IsButtonHighlighted(0x10) + 0x21, 1);
    for (i = 0, e = data_ov121_020f7150; i < 8; i++, e++) {
        GetPos(e, &px, &py);
        Wireless_PushOamEntry(data_ov121_020f6d40.a10 + px, py, GetCParam(e), GetCharName(e), GetEffect(e), GetShape(e), 1, 0);
    }
    for (i = 0, f = data_ov121_020f5bb8; i < 8; i++, f++) {
        GetPos(f, &px, &py);
        Wireless_PushOamEntry(data_ov121_020f5bb4.f44 + px, py, 0xF, GetCharName(f), GetEffect(f), GetShape(f), 1, 0);
    }
    if (data_ov121_020f5c8c.b19) {
        MIi_CpuCopy16(data_ov121_020f5cb0, &data_ov121_020f6d50[(data_ov121_020f6d40.a48 << 8) >> 24],
                      data_ov121_020f5c8c.f1c << 3);
        data_ov121_020f7788.b += data_ov121_020f5c8c.f1c;
    }
    Wireless_DrawSprite(0x1C, 0x60, Wireless_IsButtonHighlighted(0x11) + 0x1B, 1);
    Wireless_DrawSprite(0xE4, 0x60, Wireless_IsButtonHighlighted(0x12) + 0x1D, 1);
    Wireless_DrawSpriteNumber(2, 0x94, 0x18, 1, 1, 1, 0x3C);
    Wireless_DrawSprite(0xA0, 0x18, 0x46, 1);
    Wireless_DrawSpriteNumber(5, 0xAC, 0x18, 1, 1, 1, 0x3C);
    Wireless_UploadMainOam(0, 0x400);
    if (((data_ov121_020f6d40.a48 << 6) >> 31) != 0) {
        data_ov121_020f6d40.a48 &= ~0x2000000;
    }
}