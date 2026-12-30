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
extern Gw data_ov120_020f46bc;
extern Ent data_ov120_020f4ecc[];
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

void FreeBattle_DrawConfirmScreen(void) {
    s32 i;
    Ent *e;
    u32 px;
    u32 py;
    *(u32 *) 0x4001010                = 0;
    ((u32 *) &data_ov120_020f46bc)[3] = 1;
    *(u32 *) 0x4001000 &= ~0xE000;
    FreeBattle_ClearOamBuffer();
    if (data_ov120_020f46bc.st == 0x40) {
        for (i = 0, e = data_ov120_020f4ecc; i < 8; i++, e++) {
            GetPos(e, &px, &py);
            FreeBattle_PushOamEntry(px, py, 0xF, GetCharName(e), GetEffect(e), GetShape(e), 1, 0);
        }
    }
    if (((data_ov120_020f46bc.a14 << 8) >> 31) == 0 && data_ov120_020f46bc.st == 0x40) {
        FreeBattle_DrawSprite(0x50, 0x88, FreeBattle_IsButtonHighlighted(0x1E) + 0x4A, 0);
        FreeBattle_DrawSprite(0xB0, 0x88, FreeBattle_IsButtonHighlighted(0x1F) + 0x4C, 0);
    } else if (((data_ov120_020f46bc.a14 << 8) >> 31) != 0) {
        FreeBattle_DrawSprite(0x80, 0x80, 0x7C, 0);
    }
    FreeBattle_UploadSubOam(0, 0x400);
}