/* compiler: 1.2/sp2p3 */
#include "m2c.h"

static inline int FpClassify(f64 x) {
    switch (((int *) &x)[1] & 0x7FF00000) {
        case 0x7FF00000:
            if ((((int *) &x)[1] & 0x000FFFFF) || ((int *) &x)[0]) {
                return 1;
            } else {
                return 2;
            }
        case 0:
            if ((((int *) &x)[1] & 0x000FFFFF) || ((int *) &x)[0]) {
                return 5;
            } else {
                return 3;
            }
    }
    return 4;
}

f64 func_02114c14(f64 x, f64 y);

f64 func_02115068(f64 x, int n) {
    int k;
    int hx;
    int lx;

    if (FpClassify(x) <= 2 || x == 0.0) {
        return x;
    }
    hx = ((int *) &x)[1];
    lx = ((int *) &x)[0];
    k  = (hx & 0x7FF00000) >> 20;
    if (k == 0) {
        if ((lx | (hx & 0x7FFFFFFF)) == 0) {
            return x;
        }
        x *= 1.80143985094819840000e+16;
        hx = ((int *) &x)[1];
        k  = ((hx & 0x7FF00000) >> 20) - 54;
        if (n < -50000) {
            return 1.0e-300 * x;
        }
    }
    if (k == 0x7FF) {
        return x + x;
    }
    k = k + n;
    if (k > 0x7FE) {
        return 1.0e300 * func_02114c14(1.0e300, x);
    }
    if (k > 0) {
        ((int *) &x)[1] = (hx & 0x800FFFFF) | (k << 20);
        return x;
    }
    if (k <= -54) {
        if (n > 50000) {
            return 1.0e300 * func_02114c14(1.0e300, x);
        } else {
            return 1.0e-300 * func_02114c14(1.0e-300, x);
        }
    }
    k += 54;
    ((int *) &x)[1] = (hx & 0x800FFFFF) | (k << 20);
    return x * 5.55111512312578270212e-17;
}
