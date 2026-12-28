#include "m2c.h"

extern const int data_020e6e98[];
extern const int data_020e6f18[];

f64 func_020d5a54(f64);
int func_020d4a84(f64 *, f64 *, int, int, int, const int *);

int func_020d409c(f64 x, f64 *y) {
    f64 z;
    f64 w;
    f64 t;
    f64 r;
    f64 fn;
    f64 tx[3];
    int e0;
    int i;
    int j;
    int nx;
    int n;
    int ix;
    int hx;

    hx = ((int *) &x)[1];
    ix = hx & 0x7FFFFFFF;
    if (ix <= 0x3FE921FB) {
        y[0] = x;
        y[1] = 0.0;
        return 0;
    }
    if (ix < 0x4002D97C) {
        if (hx > 0) {
            z = x - 1.57079632673412561417e+00;
            if (ix != 0x3FF921FB) {
                y[0] = z - 6.07710050650619224932e-11;
                y[1] = (z - y[0]) - 6.07710050650619224932e-11;
            } else {
                z -= 6.07710050630396597660e-11;
                y[0] = z - 2.02226624879595063154e-21;
                y[1] = (z - y[0]) - 2.02226624879595063154e-21;
            }
            return 1;
        } else {
            z = x + 1.57079632673412561417e+00;
            if (ix != 0x3FF921FB) {
                y[0] = z + 6.07710050650619224932e-11;
                y[1] = (z - y[0]) + 6.07710050650619224932e-11;
            } else {
                z += 6.07710050630396597660e-11;
                y[0] = z + 2.02226624879595063154e-21;
                y[1] = (z - y[0]) + 2.02226624879595063154e-21;
            }
            return -1;
        }
    }
    if (ix <= 0x413921FB) {
        t  = func_020d5a54(x);
        n  = (int) (t * 6.36619772367581382433e-01 + 0.5);
        fn = (f64) n;
        r  = t - fn * 1.57079632673412561417e+00;
        w  = fn * 6.07710050650619224932e-11;
        if (n < 32 && ix != data_020e6e98[n - 1]) {
            y[0] = r - w;
        } else {
            j    = ix >> 20;
            y[0] = r - w;
            i    = j - ((((int *) &y[0])[1] >> 20) & 0x7FF);
            if (i > 16) {
                t    = r;
                w    = fn * 6.07710050630396597660e-11;
                r    = t - w;
                w    = fn * 2.02226624879595063154e-21 - ((t - r) - w);
                y[0] = r - w;
                i    = j - ((((int *) &y[0])[1] >> 20) & 0x7FF);
                if (i > 49) {
                    t    = r;
                    w    = fn * 2.02226624871116645580e-21;
                    r    = t - w;
                    w    = fn * 8.47842766036889956997e-32 - ((t - r) - w);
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
    ((int *) &z)[0] = ((int *) &x)[0];
    e0              = (ix >> 20) - 1046;
    ((int *) &z)[1] = ix - (e0 << 20);
    for (i = 0; i < 2; i++) {
        tx[i] = (f64) (int) z;
        z     = (z - tx[i]) * 1.67772160000000000000e+07;
    }
    tx[2] = z;
    nx    = 3;
    while (tx[nx - 1] == 0.0) {
        nx--;
    }
    n = func_020d4a84(tx, y, e0, nx, 2, data_020e6f18);
    if (hx < 0) {
        y[0] = -y[0];
        y[1] = -y[1];
        return -n;
    }
    return n;
}
