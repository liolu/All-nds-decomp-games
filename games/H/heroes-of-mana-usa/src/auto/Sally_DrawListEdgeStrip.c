/* compiler: 2.0/sp1p5 -flag no-opt_strength_reduction */
#include "m2c.h"
#include "ov112_state.h"

extern SallyWork sSallyWork;

void Sally_DrawListEdgeStrip(s32 x, s32 pal, s32 tile) {
    SallyOamEntry *tbl = sSallyWork.oam;
    s32 i;
    s32 t;
    u32 n;
    SallyOamEntry *e;

    i = 0;
    t = i;
    for (; i < 4; i++) {
        n = sSallyWork.oamCount;
        if (n >= 0x80) {
            return;
        }
        e         = &tbl[n];
        e->attr01 = (pal & 0xFF) | 0xC0004C00 | ((u32) (x << 23) >> 7);
        e->attr2  = (t + 0x100 + tile) | 0xF400;
        sSallyWork.oamCount++;
        t += 8;
        x += 0x40;
    }
}