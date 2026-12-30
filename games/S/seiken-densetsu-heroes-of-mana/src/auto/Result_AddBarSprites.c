/* compiler: 2.0/sp1p5 -flag no-opt_strength_reduction */
#include "m2c.h"
#include "ov116_state.h"
extern ResultWork sResultWork;

void Result_AddBarSprites(u32 x, u32 a, int y) {
    int i;
    int off;
    u32 n;
    ResultOamEntry *e;

    for (i = 0, off = 0; i < 4; i++) {
        n = sResultWork.oamCount;
        if (n >= 0x80) {
            return;
        }
        e         = &sResultWork.oam[n];
        e->attr01 = ((a & 0xff) | 0x4c00 | 0xc0000000) | ((x << 23) >> 7);
        e->attr2  = (off + 0x200 + y) | 0xf400;
        sResultWork.oamCount++;
        off += 8;
        x += 0x40;
    }
}