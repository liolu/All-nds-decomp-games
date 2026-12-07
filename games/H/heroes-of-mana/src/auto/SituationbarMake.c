/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

void SituationbarMake(u8 *cur, u8 *prev, u8 *dst) {
    u32 mask = 0;
    u32 val  = 0;
    s32 n    = 0;
    u32 *p   = (u32 *) (dst + 0x4c);
    s32 fill;
    s32 cnt = 0xa0;
    u32 t;

    if (*cur != *prev) {
        *prev = *cur;
        fill  = *cur * 0xa0 / 100;
        do {
            if (n == 8) {
                t    = mask ^ 0xFFFFFFFF;
                p[0] = val | (p[0] & t);
                mask = 0;
                p[1] = val | (p[1] & t);
                val  = 0;
                n    = 0;
                p += 8;
            }
            if (fill != 0) {
                mask |= 0xF << (n * 4);
                val |= 4 << (n * 4);
                fill--;
            } else {
                mask |= 0xF << (n * 4);
                val |= 3 << (n * 4);
            }
            cnt--;
            n++;
        } while (cnt > 0);
        t    = mask ^ 0xFFFFFFFF;
        p[0] = val | (p[0] & t);
        p[1] = val | (p[1] & t);
    }
}
