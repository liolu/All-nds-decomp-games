/* compiler: 2.0/sp2p2 */
#include "m2c.h"
extern "C" {

extern s32 data_020ad2a0; /* errno */
extern f64 data_020ad2c0; /* 0.0 */

static const f64 ln2_hi = 6.93147180369123816490e-01;
static const f64 ln2_lo = 1.90821492927058770002e-10;
static const f64 two54  = 1.80143985094819840000e+16;

/* Natural logarithm (freely distributable fdlibm algorithm). */
f64 func_02016664(f64 x) {
    f64 hfsq, f, s, z, R, w, t1, t2, dk;
    int k, hx, i, j;
    u32 lx;

    hx = ((int *) &x)[1];
    lx = ((int *) &x)[0];

    k = 0;
    if (hx < 0x00100000) {
        if (((hx & 0x7fffffff) | lx) == 0) {
            return -two54 / data_020ad2c0;
        }
        if (hx < 0) {
            data_020ad2a0 = 33;
            return (x - x) / data_020ad2c0;
        }
        k -= 54;
        x *= two54;
        hx = ((int *) &x)[1];
    }
    if (hx >= 0x7ff00000) {
        return x + x;
    }
    k += (hx >> 20) - 1023;
    hx &= 0x000fffff;
    i               = (hx + 0x95f64) & 0x100000;
    ((int *) &x)[1] = hx | (i ^ 0x3ff00000);
    k += (i >> 20);
    f = x - 1.0;
    if ((0x000fffff & (2 + hx)) < 3) {
        if (f == data_020ad2c0) {
            if (k == 0) {
                return data_020ad2c0;
            }
            dk = (f64) k;
            return dk * ln2_hi + dk * ln2_lo;
        }
        R = f * f * (0.5 - 0.33333333333333333 * f);
        if (k == 0) {
            return f - R;
        }
        dk = (f64) k;
        return dk * ln2_hi - ((R - dk * ln2_lo) - f);
    }
    s  = f / (2.0 + f);
    dk = (f64) k;
    z  = s * s;
    i  = hx - 0x6147a;
    w  = z * z;
    j  = 0x6b851 - hx;
    t1 = w * (3.999999999940941908e-01 + w * (2.222219843214978396e-01 + w * 1.531383769920937332e-01));
    t2 = z * (6.666666666666735130e-01 +
              w * (2.857142874366239149e-01 + w * (1.818357216161805012e-01 + w * 1.479819860511658591e-01)));
    i |= j;
    R = t2 + t1;
    if (i > 0) {
        hfsq = 0.5 * f * f;
        if (k == 0) {
            return f - (hfsq - s * (hfsq + R));
        }
        return dk * ln2_hi - ((hfsq - (s * (hfsq + R) + dk * ln2_lo)) - f);
    }
    if (k == 0) {
        return f - s * (f - R);
    }
    return dk * ln2_hi - ((s * (f - R) - dk * ln2_lo) - f);
}
}
