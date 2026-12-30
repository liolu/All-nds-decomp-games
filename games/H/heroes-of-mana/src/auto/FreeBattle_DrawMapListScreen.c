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
extern Sw data_ov120_020f5128;
extern Gw data_ov120_020f46dc;
extern Ent data_ov120_020f4eec[];
extern void FreeBattle_ClearOamBuffer(void);
extern void FreeBattle_DrawSprite(s32, s32, s32, s32);
extern void FreeBattle_DrawSpriteClippedY(s32, s32, s32, s32);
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

void FreeBattle_DrawMapListScreen(void) {
    s32 i;
    u32 n, y;
    Ent *e;
    u32 px;
    u32 py;
    *(u32 *) 0x4001010                = (-0x33 - (data_ov120_020f5128.h2 - data_ov120_020f5128.b1 * 64)) << 16 & 0x1FF0000;
    *(u16 *) 0x4001048                = (*(u16 *) 0x4001048 & ~0x3F) | 0x3F;
    *(u16 *) 0x400104A                = (*(u16 *) 0x400104A & ~0x3F) | 0x3E;
    *(u16 *) 0x4001040                = 0xFF;
    *(u16 *) 0x4001044                = 0x30B0;
    *(u32 *) 0x4001000                = (*(u32 *) 0x4001000 & ~0xE000) | 0x2000;
    ((u32 *) &data_ov120_020f46dc)[1] = 1;
    ((u32 *) &data_ov120_020f46dc)[3] = 1;
    FreeBattle_ClearOamBuffer();
    FreeBattle_DrawSprite(0x68, 0x18, 0x46, 1);
    FreeBattle_DrawSprite(0x80, 0x14, FreeBattle_IsButtonHighlighted(2) + 1, 1);
    FreeBattle_DrawSprite(0x98, 0x14, FreeBattle_IsButtonHighlighted(3) + 3, 1);
    FreeBattle_DrawSprite(0xB0, 0x14, FreeBattle_IsButtonHighlighted(4) + 5, 1);
    FreeBattle_DrawSprite(0xE0, 0x10, FreeBattle_IsButtonHighlighted(6) + 9, 1);
    for (i = 0, e = data_ov120_020f4eec; i < 8; i++, e++) {
        GetPos(e, &px, &py);
        FreeBattle_PushOamEntry(px, py, 0xF, GetCharName(e), GetEffect(e), GetShape(e), 1, 0);
    }
    if (data_ov120_020f5128.f != 0) {
        FreeBattle_DrawSprite(0, 0x20, 0x7B, 1);
        FreeBattle_DrawSprite(0, 0xB8, 0x80, 1);
    }
    for (n = 0; n < data_ov120_020f5128.f + 2; n++) {
        y = data_ov120_020f5128.h2 + (0x39 + n * 0x40);
        if (y > 0x28 && y < 0xC8) {
            FreeBattle_DrawSpriteClippedY(0x10, y, n + data_ov120_020f5128.b1 + 0x5E, 1);
            if (n + data_ov120_020f5128.b1 == 0) {
                FreeBattle_DrawSpriteClippedY(0x80, y, 0x78, 1);
            } else {
                FreeBattle_DrawSpriteClippedY(0x80, y, 0x79, 1);
            }
        }
    }
    for (n = 0; n < data_ov120_020f5128.f + 2; n++) {
        y = data_ov120_020f5128.h2 + (0x51 + n * 0x40);
        FreeBattle_DrawSpriteClippedY(0x80, y, 0x7A, 1);
        FreeBattle_DrawSpriteClippedY(0x80, y + 0x10, 0x7F, 1);
        FreeBattle_DrawSpriteClippedY(0x74, y + 8, 0x47, 1);
    }
    FreeBattle_DrawSprite(0xF4, 0x2C, FreeBattle_IsButtonHighlighted(10) + 0x12, 1);
    FreeBattle_DrawSprite(0xF4, 0xB4, FreeBattle_IsButtonHighlighted(11) + 0x14, 1);
    FreeBattle_DrawScrollbar(&data_ov120_020f5128);
    FreeBattle_UploadSubOam(0, 0x400);
    if (((data_ov120_020f46dc.a14 << 13) >> 31) != 0) {
        data_ov120_020f46dc.a14 &= ~0x40000;
    }
}
