/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0201c654 from https://github.com/persecom/radiant-historia-decomp src/auto/main_0201C654.c (license: none), reused by
 * tools/donor_match.py */
typedef signed int s32;
extern const s32 data_02093d04[], data_02093d84[];
extern double func_02019ab4(double);
extern s32 func_02018ae4(double *, double *, s32, s32, s32, const s32 *);
extern int _dfix(double);
s32 func_020180fc(double x, double *y) {
    double z, w, t, r, fn;
    double tx[3];
    s32 e0, i, j, nx, n, ix, hx;
    hx = ((s32 *) &x)[1];
    ix = hx & 0x7fffffff;
    if (ix <= 0x3fe921fb) {
        y[0] = x;
        y[1] = 0;
        return 0;
    }
    if (ix < 0x4002d97c) {
        if (hx > 0) {
            z = x - 1.5707963267341256;
            if (ix != 0x3ff921fb) {
                y[0] = z - 6.0771005065061922e-11;
                y[1] = (z - y[0]) - 6.0771005065061922e-11;
            } else {
                z -= 6.0771005063039660e-11;
                y[0] = z - 2.0222662487959506e-21;
                y[1] = (z - y[0]) - 2.0222662487959506e-21;
            }
            return 1;
        } else {
            z = x + 1.5707963267341256;
            if (ix != 0x3ff921fb) {
                y[0] = z + 6.0771005065061922e-11;
                y[1] = (z - y[0]) + 6.0771005065061922e-11;
            } else {
                z += 6.0771005063039660e-11;
                y[0] = z + 2.0222662487959506e-21;
                y[1] = (z - y[0]) + 2.0222662487959506e-21;
            }
            return -1;
        }
    }
    if (ix <= 0x413921fb) {
        t  = func_02019ab4(x);
        n  = _dfix(t * 0.63661977236758138 + 0.5);
        fn = (double) n;
        r  = t - fn * 1.5707963267341256;
        w  = fn * 6.0771005065061922e-11;
        if (n < 32 && ix != data_02093d04[n - 1]) {
            y[0] = r - w;
        } else {
            j    = ix >> 20;
            y[0] = r - w;
            i    = j - ((((s32 *) y)[1] >> 20) & 0x7ff);
            if (i > 16) {
                t    = r;
                w    = fn * 6.0771005063039660e-11;
                r    = t - w;
                w    = fn * 2.0222662487959506e-21 - ((t - r) - w);
                y[0] = r - w;
                i    = j - ((((s32 *) y)[1] >> 20) & 0x7ff);
                if (i > 49) {
                    t    = r;
                    w    = fn * 2.0222662487111665e-21;
                    r    = t - w;
                    w    = fn * 8.4784276603688996e-32 - ((t - r) - w);
                    y[0] = r - w;
                }
            }
        }
        y[1] = (r - y[0]) - w;
        if (hx < 0) {
            y[0] = 0.0 - y[0];
            y[1] = 0.0 - y[1];
            return -n;
        }
        return n;
    }
    if (ix >= 0x7ff00000) {
        y[0] = y[1] = x - x;
        return 0;
    }
    ((s32 *) &z)[0] = ((s32 *) &x)[0];
    e0              = (ix >> 20) - 1046;
    ((s32 *) &z)[1] = ix - (e0 << 20);
    for (i = 0; i < 2; i++) {
        tx[i] = (double) _dfix(z);
        z     = (z - tx[i]) * 16777216.0;
    }
    tx[2] = z;
    nx    = 3;
    while (tx[nx - 1] == 0.0) {
        nx--;
    }
    n = func_02018ae4(tx, y, e0, nx, 2, data_02093d84);
    if (hx < 0) {
        y[0] = 0.0 - y[0];
        y[1] = 0.0 - y[1];
        return -n;
    }
    return n;
}
