/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 data_02127884[16];

static inline s16 Swap16(s16 v) {
    return ((v >> 8) & 0xFF) | ((v << 8) & 0xFF00);
}

/* CRI ADX mono decoder */
s32 func_020de810(s8 *in, s32 nblk, s16 *out, s16 *hist, s16 k0, s16 k1, s16 *key, s16 mult, s16 add) {
    s32 j;
    s32 i;
    s32 d;
    s32 s1;
    s32 s0;
    s16 w;
    s16 scale;

    s0 = hist[0];
    s1 = hist[1];
    for (i = 0; i < nblk; i++) {
        w = Swap16(*(s16 *) in);
        if (w & 0x8000) {
            return i;
        }
        in += 2;
        scale = ((w ^ *key) & 0x1FFF) + 1;
        *key  = *key * mult + add;
        *key  = *key & 0x7FFF;
        for (j = 0; j < 32; j += 2) {
            d  = *in++;
            s1 = (d >> 4) * scale + ((k0 * s0 + k1 * s1) >> 12);
            if (s1 > 0x7FFF || s1 < -0x8000) {
                if (s1 < -0x8000) {
                    s1 = -0x8000;
                } else if (s1 > 0x7FFF) {
                    s1 = 0x7FFF;
                }
            }
            *out++ = s1;
            d      = data_02127884[d & 0xF];
            d *= scale;
            s0 = k0 * s1 + k1 * s0;
            s0 = d + (s0 >> 12);
            if (s0 > 0x7FFF || s0 < -0x8000) {
                if (s0 < -0x8000) {
                    s0 = -0x8000;
                } else if (s0 > 0x7FFF) {
                    s0 = 0x7FFF;
                }
            }
            *out++ = s0;
        }
    }
    hist[0] = s0;
    hist[1] = s1;
    return nblk;
}
