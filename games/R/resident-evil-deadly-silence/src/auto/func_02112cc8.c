/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern const s32 data_0212c2e0[];
extern const s32 data_0212c360[];

f64 func_02114dac(f64 x);
s32 func_02113754(f64 *x, f64 *y, s32 e0, s32 nx, s32 prec, const s32 *ipio2);

static const f64 half    = 5.00000000000000000000e-01;
static const f64 two24   = 1.67772160000000000000e+07;
static const f64 invpio2 = 6.36619772367581382433e-01;
static const f64 pio2_1  = 1.57079632673412561417e+00;
static const f64 pio2_1t = 6.07710050650619224932e-11;
static const f64 pio2_2  = 6.07710050630396597660e-11;
static const f64 pio2_2t = 2.02226624879595063154e-21;
static const f64 pio2_3  = 2.02226624871116645580e-21;
static const f64 pio2_3t = 8.47842766036889956997e-32;

/* Remainder of x divided by pi / 2, in y[0] + y[1]; returns the quotient. */
s32 func_02112cc8(f64 x, f64 *y) {
    f64 z;
    f64 w;
    f64 t;
    f64 r;
    f64 fn;
    f64 tx[3];
    int e0;
    int i;
    s32 j;
    int nx;
    int n;
    s32 ix;
    s32 hx;

    hx = ((s32 *) &x)[1];
    ix = hx & 0x7FFFFFFF;
    if (ix <= 0x3FE921FB) {
        y[0] = x;
        y[1] = 0;
        return 0;
    }
    if (ix < 0x4002D97C) {
        if (hx > 0) {
            z = x - pio2_1;
            if (ix != 0x3FF921FB) {
                y[0] = z - pio2_1t;
                y[1] = (z - y[0]) - pio2_1t;
            } else {
                z -= pio2_2;
                y[0] = z - pio2_2t;
                y[1] = (z - y[0]) - pio2_2t;
            }
            return 1;
        } else {
            z = x + pio2_1;
            if (ix != 0x3FF921FB) {
                y[0] = z + pio2_1t;
                y[1] = (z - y[0]) + pio2_1t;
            } else {
                z += pio2_2;
                y[0] = z + pio2_2t;
                y[1] = (z - y[0]) + pio2_2t;
            }
            return -1;
        }
    }
    if (ix <= 0x413921FB) {
        t  = func_02114dac(x);
        n  = (s32) (t * invpio2 + half);
        fn = (f64) n;
        r  = t - fn * pio2_1;
        w  = fn * pio2_1t;
        if (n < 32 && ix != data_0212c2e0[n - 1]) {
            y[0] = r - w;
        } else {
            j    = ix >> 20;
            y[0] = r - w;
            i    = j - ((((s32 *) &y[0])[1] >> 20) & 0x7FF);
            if (i > 16) {
                t    = r;
                w    = fn * pio2_2;
                r    = t - w;
                w    = fn * pio2_2t - ((t - r) - w);
                y[0] = r - w;
                i    = j - ((((s32 *) &y[0])[1] >> 20) & 0x7FF);
                if (i > 49) {
                    t    = r;
                    w    = fn * pio2_3;
                    r    = t - w;
                    w    = fn * pio2_3t - ((t - r) - w);
                    y[0] = r - w;
                }
            }
        }
        y[1] = (r - y[0]) - w;
        if (hx < 0) {
            y[0] = -y[0];
            y[1] = -y[1];
            return -n;
        } else {
            return n;
        }
    }
    if (ix >= 0x7FF00000) {
        y[0] = y[1] = x - x;
        return 0;
    }
    ((s32 *) &z)[0] = ((s32 *) &x)[0];
    e0              = (ix >> 20) - 1046;
    ((s32 *) &z)[1] = ix - (e0 << 20);
    for (i = 0; i < 2; i++) {
        tx[i] = (f64) ((s32) (z));
        z     = (z - tx[i]) * two24;
    }
    tx[2] = z;
    nx    = 3;
    while (tx[nx - 1] == 0.0) {
        nx--;
    }
    n = func_02113754(tx, y, e0, nx, 2, data_0212c360);
    if (hx < 0) {
        y[0] = -y[0];
        y[1] = -y[1];
        return -n;
    }
    return n;
}
