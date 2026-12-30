/* compiler: 2.0/sp1p5 -flag no-opt_strength_reduction */
#include "m2c.h"

typedef struct Cnt {
    u32 lo : 11;
    u32 n : 8;
    u32 rest : 13;
} Cnt;

typedef struct Ent {
    u32 w;
    u16 h;
    u16 pad;
} Ent;

typedef struct Gm {
    u8 pad[0x10];
    Ent oam[0x8F];
    Cnt c;
} Gm;

extern Gm data_ov112_020ec568;

void Sally_DrawListEdgeStrip(s32 x, s32 pal, s32 tile) {
    Ent *tbl = data_ov112_020ec568.oam;
    s32 i;
    s32 t;
    u32 n;
    Ent *e;

    i = 0;
    t = i;
    for (; i < 4; i++) {
        n = data_ov112_020ec568.c.n;
        if (n >= 0x80) {
            return;
        }
        e    = &tbl[n];
        e->w = (pal & 0xFF) | 0xC0004C00 | ((u32) (x << 23) >> 7);
        e->h = (t + 0x100 + tile) | 0xF400;
        data_ov112_020ec568.c.n++;
        t += 8;
        x += 0x40;
    }
}