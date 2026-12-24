/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern int data_020ad2a0; /* errno */
extern f64 data_020ad2c8; /* zero */
f64 func_02016664(f64 x); /* natural logarithm */

/* Base 10 logarithm. */
f64 func_02016d9c(f64 x) {
    f64 y;
    f64 z;
    int i;
    int k;
    int hx;
    u32 lx;

    hx = ((int *) &x)[1];
    lx = ((int *) &x)[0];
    k  = 0;
    if (hx < 0x00100000) {
        if (((hx & 0x7FFFFFFF) | lx) == 0) {
            data_020ad2a0 = 33;
            return -1.80143985094819840000e+16 / data_020ad2c8;
        }
        if (hx < 0) {
            data_020ad2a0 = 33;
            return (x - x) / data_020ad2c8;
        }
        k -= 54;
        x *= 1.80143985094819840000e+16;
        hx = ((int *) &x)[1];
    }
    if (hx >= 0x7FF00000) {
        return x + x;
    }
    k += (hx >> 20) - 1023;
    i               = ((u32) k & 0x80000000) >> 31;
    hx              = (hx & 0x000FFFFF) | ((0x3FF - i) << 20);
    y               = (f64) (k + i);
    ((int *) &x)[1] = hx;
    z               = y * 3.69423907715893078616e-13 + 4.34294481903251816668e-01 * func_02016664(x);
    return z + y * 3.01029995663611771306e-01;
}
