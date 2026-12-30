/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u8 p0;
    u8 b1;
    s16 h2;
    u8 pad[4];
    u32 lo : 8;
    u32 f : 1;
    u32 rest : 23;
} Sw;
typedef struct {
    u8 pad[0xA10];
    u32 st : 16;
    u32 sthi : 16;
    u32 a14;
} Gw;
typedef struct {
    u32 w0;
    u16 h4;
    u16 pad;
} Ent;
typedef struct {
    u32 w0;
    u32 lo : 8;
    u32 rest : 24;
} Dd;
typedef struct {
    u32 w0;
    u8 pad[0x2C];
    u16 h30;
    u16 pad2;
    u16 h34;
    u16 pad3;
    u16 h38;
    u16 h3a;
} Rg;
extern Sw data_ov120_020ef170;
extern Gw data_ov120_020ef63c;
extern Ent data_ov120_020efe4c[];
extern Dd data_ov120_020f0080;
extern void FreeBattle_ClearOamBuffer(void);
extern void FreeBattle_DrawSprite(s32, s32, s32, s32);
extern s32 FreeBattle_IsButtonHighlighted(s32);
extern void FreeBattle_PushOamEntry(s32, s32, s32, s32, s32, s32, s32, s32);
extern void FreeBattle_DrawScrollbar(void *);
extern void FreeBattle_UploadSubOam(s32, s32);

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

void FreeBattle_DrawRecordListScreen(void) {
    s32 i;
    u32 n, y;
    s32 t, u;
    Ent *e;
    u32 px;
    u32 py;
    *(u32 *) 0x4001010                = (-3 - (data_ov120_020ef170.h2 - data_ov120_020ef170.b1 * 24)) << 16 & 0x1FF0000;
    *(u16 *) 0x4001048                = (*(u16 *) 0x4001048 & ~0x3F) | 0x3F;
    *(u16 *) 0x400104A                = (*(u16 *) 0x400104A & ~0x3F) | 0x3E;
    *(u16 *) 0x4001040                = 0xFF;
    *(u16 *) 0x4001044                = 0x30B8;
    *(u32 *) 0x4001000                = (*(u32 *) 0x4001000 & ~0xE000) | 0x2000;
    ((u32 *) &data_ov120_020ef63c)[1] = 1;
    ((u32 *) &data_ov120_020ef63c)[3] = 1;
    FreeBattle_ClearOamBuffer();
    if (data_ov120_020ef63c.st == 4) {
        if (((data_ov120_020ef63c.a14 << 15) >> 31) != 0) {
            FreeBattle_DrawSprite(0xF0, 0x10, 0x11, 1);
        }
        FreeBattle_DrawSprite(0x88, 0x18, 0x34, 1);
        FreeBattle_DrawSprite(0x9C, 0x14, FreeBattle_IsButtonHighlighted(0) + 1, 1);
        FreeBattle_DrawSprite(0xB4, 0x14, FreeBattle_IsButtonHighlighted(1) + 3, 1);
    } else {
        FreeBattle_DrawSprite(0x68, 0x18, 0x46, 1);
        FreeBattle_DrawSprite(0x80, 0x14, FreeBattle_IsButtonHighlighted(2) + 1, 1);
        FreeBattle_DrawSprite(0x98, 0x14, FreeBattle_IsButtonHighlighted(3) + 3, 1);
        FreeBattle_DrawSprite(0xB0, 0x14, FreeBattle_IsButtonHighlighted(4) + 5, 1);
        FreeBattle_DrawSprite(0xE0, 0x10, FreeBattle_IsButtonHighlighted(6) + 9, 1);
    }
    for (i = 0, e = data_ov120_020efe4c; i < 8; i++, e++) {
        GetPos(e, &px, &py);
        FreeBattle_PushOamEntry(px, py, 0xF, GetCharName(e), GetEffect(e), GetShape(e), 1, 0);
    }
    FreeBattle_DrawSprite(0xF4, 0x2C, FreeBattle_IsButtonHighlighted(7) + 0x12, 1);
    FreeBattle_DrawSprite(0xF4, 0xB4, FreeBattle_IsButtonHighlighted(8) + 0x14, 1);
    if (data_ov120_020ef170.f != 0) {
        if (data_ov120_020ef63c.st == 4) {
            FreeBattle_DrawSprite(0, 0x20, 0x6C, 1);
        } else {
            FreeBattle_DrawSprite(0, 0x20, 0x7B, 1);
        }
        FreeBattle_DrawSprite(0, 0xB8, 0x6D, 1);
    }
    for (n = 0; n < data_ov120_020ef170.f + 6; n++) {
        y = data_ov120_020ef170.h2 + (0x33 + n * 0x18);
        if (y > 0x21) {
            if (FreeBattle_IsButtonHighlighted(n + 0x18) != 0) {
                t = 0x70;
                u = 0x6E;
            } else {
                t = 0x5E;
                u = 0x32;
            }
            FreeBattle_DrawSprite(0x10, y + 6, t + (n + data_ov120_020ef170.b1), 1);
            if (n + data_ov120_020ef170.b1 == 0) {
                FreeBattle_DrawSprite(0x75, y + 6, u, data_ov120_020f0080.lo + 1);
            } else {
                FreeBattle_DrawSprite(0x75, y + 6, u + 1, data_ov120_020f0080.lo + 1);
            }
        }
    }
    FreeBattle_DrawScrollbar(&data_ov120_020ef170);
    FreeBattle_UploadSubOam(0, 0x400);
    if (((data_ov120_020ef63c.a14 << 13) >> 31) != 0) {
        data_ov120_020ef63c.a14 &= ~0x40000;
    }
}
