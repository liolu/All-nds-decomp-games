/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern const f64 data_0212c4d8[]; /* atanhi */
extern const f64 data_0212c4b8[]; /* atanlo */
extern const f64 data_0212c4f8[]; /* aT */

f64 func_02114dac(f64 x);

/* fdlibm atan() */
f64 func_02114650(f64 x) {
    f64 w, s1, s2, z;
    int ix, hx, id;

    hx = ((int *) &x)[1];
    ix = hx & 0x7fffffff;
    if (ix >= 0x44100000) {
        if (ix > 0x7ff00000 || (ix == 0x7ff00000 && ((int *) &x)[0] != 0)) {
            return x + x;
        }
        if (hx > 0) {
            return data_0212c4d8[3] + data_0212c4b8[3];
        } else {
            return -data_0212c4d8[3] - data_0212c4b8[3];
        }
    }
    if (ix < 0x3fdc0000) {
        if (ix < 0x3e200000) {
            if (1.0e300 + x > 1.0) {
                return x;
            }
        }
        id = -1;
    } else {
        x = func_02114dac(x);
        if (ix < 0x3ff30000) {
            if (ix < 0x3fe60000) {
                id = 0;
                x  = (2.0 * x - 1.0) / (2.0 + x);
            } else {
                id = 1;
                x  = (x - 1.0) / (x + 1.0);
            }
        } else {
            if (ix < 0x40038000) {
                id = 2;
                x  = (x - 1.5) / (1.0 + 1.5 * x);
            } else {
                id = 3;
                x  = -1.0 / x;
            }
        }
    }
    z  = x * x;
    w  = z * z;
    s1 = z * (data_0212c4f8[0] +
              w * (data_0212c4f8[2] +
                   w * (data_0212c4f8[4] + w * (data_0212c4f8[6] + w * (data_0212c4f8[8] + w * data_0212c4f8[10])))));
    s2 = w *
         (data_0212c4f8[1] + w * (data_0212c4f8[3] + w * (data_0212c4f8[5] + w * (data_0212c4f8[7] + w * data_0212c4f8[9]))));
    if (id < 0) {
        return x - x * (s1 + s2);
    } else {
        z = data_0212c4d8[id] - ((x * (s1 + s2) - data_0212c4b8[id]) - x);
        return (hx < 0) ? -z : z;
    }
}
