#include "m2c.h"

typedef struct G {
    s32 f0;
    s32 pad4;
    s32 f8;
    u8 padc[0xa04];
    s32 arr[12];
    s32 pada[2];
    u32 a48_lo : 16;
    u32 idx : 8;
    u32 a48_b24 : 1;
    u32 b25 : 1;
    u32 a48_hi : 6;
} G;

typedef struct Ent {
    u32 w;
    u16 h;
    u16 pad;
} Ent;

typedef struct P {
    u8 pad[4];
    u32 lo : 19;
    u32 b19 : 1;
    u32 hi : 12;
    u8 pad8[0x14];
    u32 f1c;
} P;

typedef struct Q {
    u32 lo : 16;
    u32 cnt : 8;
    u32 hi : 8;
} Q;

extern G data_ov121_020f6d40;
extern Ent data_ov121_020f7150[];
extern P data_ov121_020f5c8c;
extern u8 data_ov121_020f6d50[];
extern u8 data_ov121_020f5cb0[];
extern Q data_ov121_020f7788;

void Wireless_ClearOamBuffer(void);
s32 Wireless_IsButtonHighlighted(s32);
void Wireless_DrawSprite(s32, s32, s32, s32);
void Wireless_PushOamEntry(s32, u32, s32, s32, s32, s32, s32, s32);
void MIi_CpuCopy16(void *, void *, s32);
void Wireless_DrawSpriteNumber(s32, s32, s32, s32, s32, s32, s32);
void Wireless_UploadMainOam(s32, s32);

static inline void GetPos(const Ent *oam, u32 *x, s32 *y) {
    *x = (oam->w & 0x01ff0000) >> 16;
    *y = oam->w & 0x000000ff;
}
static inline s32 GetEffect(const Ent *oam) {
    s32 effect;
    effect = oam->w & 0x00000300;
    if (effect == 0x100 || effect == 0x300) {
        return effect;
    }
    return effect | (oam->w & 0x30000000);
}
static inline s32 GetShape(const Ent *oam) {
    return oam->w & (0x0000c000 | 0xc0000000);
}
static inline s32 GetCharName(const Ent *oam) {
    return oam->h & 0x03ff;
}
static inline s32 GetPltt(const Ent *oam) {
    return (oam->h & 0xf000) >> 12;
}
void Wireless_DrawSetupPage1(void) {
    s32 i;
    s32 j;
    Ent *e;
    u32 px;
    s32 py;
    data_ov121_020f6d40.f0 = 1;
    data_ov121_020f6d40.f8 = 1;
    Wireless_ClearOamBuffer();
    Wireless_DrawSprite(0xd4, 0x14, Wireless_IsButtonHighlighted(0xf) + 0x1f, 0);
    Wireless_DrawSprite(0xd4, 0xa8, Wireless_IsButtonHighlighted(0xc) + 0x21, 1);
    for (i = 0; i < 12; i++) {
        for (j = 0, e = &data_ov121_020f7150[i * 8]; j < 8; j++, e++) {
            GetPos(e, &px, &py);
            Wireless_PushOamEntry(data_ov121_020f6d40.arr[i] + px, py, GetPltt(e), GetCharName(e), GetEffect(e), GetShape(e),
                                  1, 0);
        }
    }
    if (data_ov121_020f5c8c.b19) {
        MIi_CpuCopy16(data_ov121_020f5cb0, data_ov121_020f6d50 + data_ov121_020f6d40.idx * 8, data_ov121_020f5c8c.f1c << 3);
        data_ov121_020f7788.cnt = data_ov121_020f5c8c.f1c + data_ov121_020f7788.cnt;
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
    Wireless_UploadMainOam(0, 0x400);
    if (data_ov121_020f6d40.b25) {
        data_ov121_020f6d40.b25 = 0;
    }
}
