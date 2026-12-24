/* compiler: 2.0/sp2p2 */
#include "m2c.h"

int func_0201b604(f64 x);             /* class of a double: 1 and 2 are not finite */
f64 func_0201991c(f64 x, f64 sign);   /* x with the sign of the second argument */

/* x * 2^n. */
f64 func_02019d50(f64 x, int n) {
    int k;
    int hx;
    int lx;

    if (func_0201b604(x) <= 2 || x == 0.0) {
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
        return 1.0e300 * func_0201991c(1.0e300, x);
    }
    if (k > 0) {
        ((int *) &x)[1] = (hx & 0x800FFFFF) | (k << 20);
        return x;
    }
    if (k <= -54) {
        if (n > 50000) {
            return 1.0e300 * func_0201991c(1.0e300, x);
        } else {
            return 1.0e-300 * func_0201991c(1.0e-300, x);
        }
    }
    k += 54;
    ((int *) &x)[1] = (hx & 0x800FFFFF) | (k << 20);
    return x * 5.55111512312578270212e-17;
}
