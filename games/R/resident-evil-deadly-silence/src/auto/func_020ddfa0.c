/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 data_02127884[16];

static inline s16 Swap16(s16 v) {
    return ((v >> 8) & 0xFF) | ((v << 8) & 0xFF00);
}

s32 func_020ddfa0(s8 *in, s32 nblk, s16 *outL, s16 *histL, s16 *outR, s16 *histR, s16 k0, s16 k1, s16 *key, s16 mult,
                  s16 add) {
    s32 j;
    s32 i;
    s32 dl;
    s32 dr;
    s32 count;
    s32 l1;
    s32 l0;
    s32 r1;
    s32 r0;
    s16 w;
    s16 scaleL;
    s16 scaleR;

    l0    = histL[0];
    l1    = histL[1];
    r0    = histR[0];
    r1    = histR[1];
    count = nblk / 2;
    for (i = 0; i < count; i++) {
        w = Swap16(*(s16 *) in);
        if (w & 0x8000) {
            return i * 2;
        }
        scaleL = ((w ^ *key) & 0x1FFF) + 1;
        *key   = *key * mult + add;
        *key   = *key & 0x7FFF;
        w      = Swap16(*(s16 *) (in + 18));
        if (w & 0x8000) {
            return i * 2;
        }
        in += 2;
        scaleR = ((w ^ *key) & 0x1FFF) + 1;
        *key   = *key * mult + add;
        *key   = *key & 0x7FFF;
        for (j = 0; j < 32; j += 2) {
            dl = in[0];
            dr = in[18];
            in++;
            l1 = (dl >> 4) * scaleL + ((k0 * l0 + k1 * l1) >> 12);
            if (l1 > 0x7FFF || l1 < -0x8000) {
                if (l1 < -0x8000) {
                    l1 = -0x8000;
                } else if (l1 > 0x7FFF) {
                    l1 = 0x7FFF;
                }
            }
            r1 = (dr >> 4) * scaleR + ((k0 * r0 + k1 * r1) >> 12);
            if (r1 > 0x7FFF || r1 < -0x8000) {
                if (r1 < -0x8000) {
                    r1 = -0x8000;
                } else if (r1 > 0x7FFF) {
                    r1 = 0x7FFF;
                }
            }
            *outL++ = l1;
            *outR++ = r1;
            dl      = data_02127884[dl & 0xF];
            dr      = data_02127884[dr & 0xF];
            l0      = dl * scaleL + ((k0 * l1 + k1 * l0) >> 12);
            if (l0 > 0x7FFF || l0 < -0x8000) {
                if (l0 < -0x8000) {
                    l0 = -0x8000;
                } else if (l0 > 0x7FFF) {
                    l0 = 0x7FFF;
                }
            }
            r0 = dr * scaleR + ((k0 * r1 + k1 * r0) >> 12);
            if (r0 > 0x7FFF || r0 < -0x8000) {
                if (r0 < -0x8000) {
                    r0 = -0x8000;
                } else if (r0 > 0x7FFF) {
                    r0 = 0x7FFF;
                }
            }
            *outL++ = l0;
            *outR++ = r0;
        }
        in += 18;
    }
    histL[0] = l0;
    histL[1] = l1;
    histR[0] = r0;
    histR[1] = r1;
    return nblk;
}
