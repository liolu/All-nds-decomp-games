/* compiler: 2.0/sp1p5 -flag no-opt_loop_invariants */
/* best: 18 diffs with profile "2.0/sp1p5" (inner OAM loop: y and k*8 IV regs r8/r9 swapped) */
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
    u32 hi : 16;
} Hl;
typedef struct {
    u32 pa : 1;
    u32 b1 : 1;
    u32 pb : 12;
    u32 n : 4;
    u32 pc : 4;
    u32 m : 4;
    u32 pd : 6;
} Fl;
typedef struct {
    u8 p0[0x50];
    Hl s50;
    Hl s54;
    Fl s58;
    u8 p5c;
    u8 b5d;
    u8 p5e[0x4e];
    Hl sac;
    Hl sb0;
    Fl sb4;
} Md;
typedef struct {
    u32 pa : 4;
    u32 b4 : 1;
    u32 b5 : 1;
    u32 b6 : 1;
    u32 pb : 25;
    u8 p4[4];
    s32 f8;
    u8 pc;
    u8 b0d;
    s16 h0e;
    u8 p10[4];
    u32 qa : 8;
    u32 b8 : 1;
    u32 qb : 23;
} Pp;
typedef struct {
    u32 b0 : 1;
    u32 pa : 13;
    u32 n : 4;
    u32 pb : 4;
    u32 m : 4;
    u32 pc : 6;
    u8 p4[0x58];
} Rr;
typedef struct {
    u8 p0[0x21];
    u8 b21;
    u8 p22[0x3a];
} Rb;
extern Md data_ov121_020f5d40;
extern Pp data_ov121_020f65e8;
extern Rr data_ov121_020f6660[];
extern Ent data_ov121_020f6cf0[];
extern Ent data_ov121_020f7150[];
extern Ent data_ov121_020f6b70[][8];
extern u8 data_ov121_020f65f4[];
extern void Wireless_DrawLoadedSpriteAnim(s32, s32, s32, s32);
extern void Wireless_DrawSpriteNumber(s32, s32, s32, s32, s32, s32, s32);
extern s32 Wireless_MinValue(s32, s32);
extern void Wireless_PushSpriteBand(s32, s32, s32);
extern void Wireless_DrawScrollbar(void *);
extern void Wireless_CaptureScreenToSprites(void);

void Wireless_DrawPeerListScreen(void) {
    Ent *e;
    Ent *f;
    Ent *g;
    s32 k;
    u32 i;
    s32 m;
    s32 y;
    u32 px;
    u32 py;
    data_ov121_020f6d40.f0 = 1;
    data_ov121_020f6d40.f8 = 1;
    Wireless_ClearOamBuffer();
    Wireless_DrawSprite(0xD4, 0x14, Wireless_IsButtonHighlighted(3) + 0x1F, 0);
    Wireless_DrawSprite(0xA4, 0x10, Wireless_IsButtonHighlighted(4) + 0x17, 1);
    Wireless_DrawSprite(0xF4, 0x2C, Wireless_IsButtonHighlighted(0) + 1, 1);
    Wireless_DrawSprite(0xF4, 0xB4, Wireless_IsButtonHighlighted(1) + 3, 1);
    if (((data_ov121_020f6d40.a48 << 1) >> 31) != 0) {
        Wireless_DrawSprite(0x80, 0x88, Wireless_IsButtonHighlighted(0x24) + 0x23, 0);
        Wireless_DrawSprite(0xC8, 0x88, Wireless_IsButtonHighlighted(0x25) + 0x25, 0);
    }
    if (data_ov121_020f6d40.a40 != 0x10 && (data_ov121_020f65e8.b4 || data_ov121_020f65e8.b6)) {
        Wireless_DrawSprite(0x80, 0x70, 0x2E, 0);
    }
    if (data_ov121_020f65e8.b5) {
        Wireless_DrawLoadedSpriteAnim(0x30, 0x4C, data_ov121_020f5d40.b5d, 0);
        m = data_ov121_020f5d40.sb4.m;
        if (m != 8) {
            Wireless_DrawSprite(0xC0, 0x4C, m + 0x4E, 0);
        }
        Wireless_DrawSpriteNumber(data_ov121_020f5d40.sb4.n, 0xD0, 0x4D, 1, 1, 0, 0x3C);
        for (k = 0; k < 8; k++) {
            e = &data_ov121_020f6cf0[k];
            GetPos(e, &px, &py);
            Wireless_PushOamEntry(px + 0x40, py + 0x46, 0xF, GetCharName(e), GetEffect(e), GetShape(e), 0, 0);
        }
        Wireless_DrawSpriteNumber(Wireless_MinValue(data_ov121_020f5d40.sac.lo, 0x63), 0x38, 0x65, 3, 1, 0, 0x3C);
        Wireless_DrawSpriteNumber(Wireless_MinValue(data_ov121_020f5d40.sac.hi, 0x63), 0x74, 0x65, 3, 1, 0, 0x3C);
        Wireless_DrawSpriteNumber(Wireless_MinValue(data_ov121_020f5d40.sb0.lo, 0x63), 0xB0, 0x65, 3, 1, 0, 0x3C);
        Wireless_DrawSprite(0x58, 0x65, 0x39, 0);
        Wireless_DrawSprite(0x94, 0x65, 0x3A, 0);
        Wireless_DrawSprite(0xD0, 0x65, 0x3B, 0);
        Wireless_DrawSprite(0x80, 0x58, 0x47, 0);
    }
    for (k = 0, f = data_ov121_020f7150; k < 8; k++, f++) {
        GetPos(f, &px, &py);
        Wireless_PushOamEntry(data_ov121_020f65e8.f8 + px + 0x40, py + 0x10, 0xF, GetCharName(f), GetEffect(f), GetShape(f), 1,
                              0);
    }
    if (data_ov121_020f65e8.b8) {
        Wireless_PushSpriteBand(0, 0, 0);
        Wireless_PushSpriteBand(0, 0xA0, 0x100);
    }
    for (i = 0; i < data_ov121_020f65e8.b8 + 3; i++) {
        y = data_ov121_020f65e8.h0e + (0x3C + i * 0x30);
        if (data_ov121_020f6660[i + data_ov121_020f65e8.b0d].b0) {
            Wireless_DrawLoadedSpriteAnim(0x10, y - 0xC, ((Rb *) &data_ov121_020f65e8)[i + data_ov121_020f65e8.b0d].b21, 1);
            m = data_ov121_020f6660[i + data_ov121_020f65e8.b0d].m;
            if (m != 8) {
                Wireless_DrawSprite(0xA0, y - 0xC, m + 0x4E, 1);
            }
            Wireless_DrawSpriteNumber(data_ov121_020f6660[i + data_ov121_020f65e8.b0d].n, 0xB0, y - 0xB, 1, 1, 1, 0x3C);
            for (k = 0; k < 8; k++) {
                g = &data_ov121_020f6b70[(s32) (data_ov121_020f65e8.b0d + i) % 6][k];
                GetPos(g, &px, &py);
                Wireless_PushOamEntry(px + 0x20, py + y - 0x12, 0xF, GetCharName(g), GetEffect(g), GetShape(g), 1, 0);
            }
            Wireless_DrawSprite(0xC, y + 5, (s32) (i + data_ov121_020f65e8.b0d) % 4 * 3 + 0x64, 1);
            Wireless_DrawSprite(0x48, y + 5, (s32) (i + data_ov121_020f65e8.b0d) % 4 * 3 + 0x65, 1);
            Wireless_DrawSprite(0x84, y + 5, (s32) (i + data_ov121_020f65e8.b0d) % 4 * 3 + 0x66, 1);
            Wireless_DrawSprite(0x38, y + 0xD, 0x39, 1);
            Wireless_DrawSprite(0x74, y + 0xD, 0x3A, 1);
            Wireless_DrawSprite(0xB0, y + 0xD, 0x3B, 1);
            Wireless_DrawSprite(0x74, y + 0x18, 0x16, 1);
            Wireless_DrawSprite(0x60, y, 0x47, 1);
            Wireless_DrawSprite(0xD0, y, Wireless_IsButtonHighlighted(i + 5) + 0x19, 1);
        }
    }
    Wireless_DrawScrollbar(data_ov121_020f65f4);
    Wireless_UploadMainOam(0, 0x400);
    if (((data_ov121_020f6d40.a48 << 6) >> 31) != 0) {
        data_ov121_020f6d40.a48 &= ~0x2000000;
        Wireless_CaptureScreenToSprites();
    }
}