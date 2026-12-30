/* compiler: 2.0/sp1p5 */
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
extern Gm data_ov121_020f1b60;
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
    u32 hi : 16;
} Hl;
typedef struct {
    u32 pa : 1;
    u32 b1 : 1;
    u32 pb : 12;
    u32 n : 4;
    u32 pc : 14;
} Fl;
typedef struct {
    u8 p0[0x50];
    Hl s50;
    Hl s54;
    Fl s58;
    u8 p5c[0x50];
    Hl sac;
    Hl sb0;
    Fl sb4;
    u8 pb8[0x204];
    s32 f2bc;
    s32 f2c0;
    s32 f2c4;
    s32 f2c8;
    s32 f2cc;
    s32 f2d0;
    s32 f2d4;
} Md;
extern Md data_ov121_020f0b60;
extern Ent data_ov121_020f0c18[];
extern Ent data_ov121_020f0c58[];
extern Ent data_ov121_020f0c98[];
extern Ent data_ov121_020f0cd8[];
extern Ent data_ov121_020f0dd8[];
extern Ent data_ov121_020f0d18[];
extern Ent data_ov121_020f0d58[];
extern Ent data_ov121_020f0d98[];
extern s16 data_ov121_020f07a4[];
extern s16 data_ov121_020f07c4[];
extern void Wireless_DrawLinkLevelIcon(void);
extern void Wireless_UploadSubOam(s32, s32);
extern void Wireless_DrawSpriteNumber(s32, s32, s32, s32, s32, s32, s32);

void Wireless_DrawVersusInfoSubScreen(void) {
    s32 i;
    s32 j;
    Ent *p1;
    Ent *p2;
    Ent *p3;
    Ent *p4;
    Ent *p5;
    Ent *p6;
    Ent *p7;
    Ent *p8;
    Ent *p9;
    Ent *p10;
    Ent *p11;
    u32 px;
    u32 py;
    Wireless_ClearOamBuffer();
    Wireless_DrawLinkLevelIcon();
    for (i = 0, p1 = data_ov121_020f0c18; i < 8; i++, p1++) {
        GetPos(p1, &px, &py);
        Wireless_PushOamEntry(data_ov121_020f0b60.f2c0 + px, py, 0xF, GetCharName(p1), GetEffect(p1), GetShape(p1), 1, 0);
    }
    for (i = 0, p2 = data_ov121_020f0c58; i < 8; i++, p2++) {
        GetPos(p2, &px, &py);
        Wireless_PushOamEntry(data_ov121_020f0b60.f2c4 + px, py, 0xF, GetCharName(p2), GetEffect(p2), GetShape(p2), 1, 0);
    }
    for (i = 0, p3 = data_ov121_020f0c98; i < 8; i++, p3++) {
        GetPos(p3, &px, &py);
        Wireless_PushOamEntry(data_ov121_020f0b60.f2bc + px, py, 0xF, GetCharName(p3), GetEffect(p3), GetShape(p3), 1, 0);
    }
    for (i = 0, p4 = data_ov121_020f0cd8; i < 8; i++, p4++) {
        GetPos(p4, &px, &py);
        Wireless_PushOamEntry(px, py, 0xD, GetCharName(p4), GetEffect(p4), GetShape(p4), 1, 0);
    }
    for (i = 0, p5 = data_ov121_020f0dd8; i < 8; i++, p5++) {
        GetPos(p5, &px, &py);
        Wireless_PushOamEntry(data_ov121_020f0b60.f2c8 + px, py, 0xF, GetCharName(p5), GetEffect(p5), GetShape(p5), 1, 0);
    }
    if (!data_ov121_020f0b60.s58.b1) {
        for (i = 0, p6 = data_ov121_020f0d18; i < 8; i++, p6++) {
            GetPos(p6, &px, &py);
            Wireless_PushOamEntry(data_ov121_020f0b60.f2cc + px + 0x3C, py, 0xF, GetCharName(p6), GetEffect(p6), GetShape(p6),
                                  1, 0);
        }
    } else {
        for (i = 0, p7 = data_ov121_020f0d58; i < 8; i++, p7++) {
            GetPos(p7, &px, &py);
            Wireless_PushOamEntry(data_ov121_020f0b60.f2d0 + px + 0x3C, py, 0xF, GetCharName(p7), GetEffect(p7), GetShape(p7),
                                  1, 0);
        }
    }
    if (!data_ov121_020f0b60.sb4.b1) {
        for (i = 0, p8 = data_ov121_020f0d18; i < 8; i++, p8++) {
            GetPos(p8, &px, &py);
            Wireless_PushOamEntry(data_ov121_020f0b60.f2cc + px + 0xC4, py, 0xF, GetCharName(p8), GetEffect(p8), GetShape(p8),
                                  1, 0);
        }
    } else {
        for (i = 0, p9 = data_ov121_020f0d58; i < 8; i++, p9++) {
            GetPos(p9, &px, &py);
            Wireless_PushOamEntry(data_ov121_020f0b60.f2d0 + px + 0xC4, py, 0xF, GetCharName(p9), GetEffect(p9), GetShape(p9),
                                  1, 0);
        }
    }
    for (i = 0, p10 = data_ov121_020f0d98; i < 8; i++, p10++) {
        GetPos(p10, &px, &py);
        Wireless_PushOamEntry(data_ov121_020f0b60.f2d4 + px + 0x3C, py, 0xE, GetCharName(p10), GetEffect(p10), GetShape(p10),
                              1, 0);
    }
    for (i = 0, p11 = data_ov121_020f0d98; i < 8; i++, p11++) {
        GetPos(p11, &px, &py);
        Wireless_PushOamEntry(data_ov121_020f0b60.f2d4 + px + 0xC4, py, 0xE, GetCharName(p11), GetEffect(p11), GetShape(p11),
                              1, 0);
    }
    Wireless_DrawSprite(0x20, 0x10, 0x2D, 1);
    Wireless_DrawSprite(0xC0, 0xD, 0x2E, 1);
    Wireless_DrawSprite(0xD8, 0x10, 0x28, 1);
    Wireless_DrawSprite(0x64, 0x10, 0x27, 1);
    Wireless_DrawSprite(0x80, 0x28, 0x29, 1);
    Wireless_DrawSpriteNumber(data_ov121_020f0b60.s50.hi, 0xC, 0x4B, 3, 1, 1, 0xB);
    Wireless_DrawSpriteNumber(data_ov121_020f0b60.s54.lo, 0x44, 0x4B, 3, 1, 1, 0xB);
    Wireless_DrawSprite(0x30, 0x50, 0x3A, 1);
    Wireless_DrawSprite(0x68, 0x50, 0x3B, 1);
    Wireless_DrawSpriteNumber(data_ov121_020f0b60.sac.hi, 0x94, 0x4B, 3, 1, 1, 0xB);
    Wireless_DrawSpriteNumber(data_ov121_020f0b60.sb0.lo, 0xCC, 0x4B, 3, 1, 1, 0xB);
    Wireless_DrawSprite(0xB8, 0x50, 0x3A, 1);
    Wireless_DrawSprite(0xF0, 0x50, 0x3B, 1);
    for (i = 0, px = 0; i < 8; i++, px += 2) {
        if (i < data_ov121_020f0b60.s58.n) {
            Wireless_DrawSprite(data_ov121_020f07a4[px], data_ov121_020f07a4[px + 1], 0x2C, 1);
        } else {
            Wireless_DrawSprite(data_ov121_020f07a4[px], data_ov121_020f07a4[px + 1], 0x2B, 1);
        }
        if (i < data_ov121_020f0b60.sb4.n) {
            Wireless_DrawSprite(data_ov121_020f07c4[px], data_ov121_020f07c4[px + 1], 0x2C, 1);
        } else {
            Wireless_DrawSprite(data_ov121_020f07c4[px], data_ov121_020f07c4[px + 1], 0x2B, 1);
        }
    }
    Wireless_UploadSubOam(0, 0x400);
}