/* compiler: 2.0/sp2p2 */
#include "m2c.h"

f64 func_020187c4(f64 x, f64 y);
f64 func_020196a0(f64 x, f64 y, int iy);
int func_020180fc(f64 x, f64 *y);

/* Sine of a double: argument reduction, then one of the two kernels. */
f64 func_02019f9c(f64 x) {
    f64 y[2];
    f64 z = 0.0;
    int n;
    int ix;

    ix = ((int *) &x)[1];
    ix &= 0x7FFFFFFF;
    if (ix <= 0x3FE921FB) {
        return func_020196a0(x, z, 0);
    } else if (ix >= 0x7FF00000) {
        return x - x;
    } else {
        n = func_020180fc(x, y);
        switch (n & 3) {
            case 0:
                return func_020196a0(y[0], y[1], 1);
            case 1:
                return func_020187c4(y[0], y[1]);
            case 2:
                return -func_020196a0(y[0], y[1], 1);
            default:
                return -func_020187c4(y[0], y[1]);
        }
    }
}
