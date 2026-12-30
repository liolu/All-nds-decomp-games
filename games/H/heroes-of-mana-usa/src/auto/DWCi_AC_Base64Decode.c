/* compiler: 1.2/sp3 -flag no-opt_strength_reduction */
#include "m2c.h"

s32 DWCi_AC_Base64CharValue(u8 c);

s32 DWCi_AC_Base64Decode(const u8 *src, u8 *dst, s32 len, u32 size) {
    s32 full;
    u32 out;
    s32 rem;
    s32 m;
    s32 o;
    u32 v;
    s32 i;
    s32 j;
    s32 k;
    u32 buf;
    u32 buf2;

    out = (u32) (len * 3) >> 2;
    if (size >= out) {
        rem  = len & 3;
        full = len - rem;
    } else {
        return -1;
    }
    i = 0;
    if (i < full) {
        k = 0;
        do {
            v = 0;
            for (j = 0; j < 4; j++) {
                v |= DWCi_AC_Base64CharValue(src[(u32) (i + j)]) << ((3 - j) * 6);
            }
            buf = v;
            o   = k * 3;
            for (m = 0; m < 3; m++) {
                dst[o++] = ((u8 *) &buf)[2 - m];
            }
            i += 4;
            k++;
        } while (i < full);
    }
    if (rem != 0) {
        v    = 0;
        buf2 = 0;
        for (j = 0; j < rem; j++) {
            v |= DWCi_AC_Base64CharValue(src[(u32) (full + j)]) << ((3 - j) * 6);
            buf2 |= v;
        }
        j = 0;
        if (j < rem) {
            o = full * 3 / 4;
            do {
                dst[o++] = ((u8 *) &buf2)[2 - j];
            } while (++j < rem);
        }
    }
    return out;
}
