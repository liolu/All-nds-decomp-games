/* compiler: 2.0/sp2p2 */
#include "m2c.h"

/* Kernel sine on [-pi/4, pi/4]; y is the tail of x, iy is 0 when y is 0. */
f64 func_020196a0(f64 x, f64 y, int iy) {
    f64 z;
    f64 r;
    f64 v;
    int ix;

    ix = ((int *) &x)[1] & 0x7FFFFFFF;
    if (ix < 0x3E400000) {
        if ((int) x == 0) {
            return x;
        }
    }
    z = x * x;
    v = z * x;
    r = 8.33333333332248946124e-03 +
        z * (-1.98412698298579493134e-04 +
             z * (2.75573137070700676789e-06 + z * (-2.50507602534068634195e-08 + z * 1.58969099521155010221e-10)));
    if (iy == 0) {
        return x + v * (-1.66666666666666324348e-01 + z * r);
    } else {
        return x - ((z * (0.5 * y - v * r) - y) - v * -1.66666666666666324348e-01);
    }
}
