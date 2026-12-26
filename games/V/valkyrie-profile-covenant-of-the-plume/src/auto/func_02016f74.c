/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern int data_020ad2a0; /* errno */
extern f32 data_02096964; /* NaN */
extern const f64 data_02093cd8[2];
extern const f64 data_02093cc8[2]; /* dp_h */
extern const f64 data_02093ce8[2]; /* dp_l */

f64 func_02019ab4(f64 x);        /* absolute value */
f64 _dsqrt(f64 x);
f64 func_0201b674(f64 x, int n); /* x * 2^n */

static const f64 lg2   = 6.93147180559945286227e-01;
static const f64 lg2_l = -1.90465429995776804525e-09;
static const f64 cp    = 9.61796693925975554329e-01;
static const f64 cp_l  = -7.02846165095275826516e-09;

/* x raised to the power y (fdlibm algorithm). */
f64 func_02016f74(f64 x, f64 y) {
    f64 z, ax, z_h, z_l, p_h, p_l;
    f64 y1, t1, t2, r, s, t, u, v, w;
    int i, j, k, yisint, n;
    int hx, hy, ix, iy;
    u32 lx, ly;

    hx = ((int *) &x)[1];
    lx = ((int *) &x)[0];
    hy = ((int *) &y)[1];
    ly = ((int *) &y)[0];
    ix = hx & 0x7FFFFFFF;
    iy = hy & 0x7FFFFFFF;

    if ((iy | ly) == 0) {
        return 1.0;
    }
    if (ix > 0x7FF00000 || (ix == 0x7FF00000 && lx != 0) || iy > 0x7FF00000 || (iy == 0x7FF00000 && ly != 0)) {
        return x + y;
    }

    /* 0: y is not an integer, 1: odd, 2: even (only needed when x < 0) */
    yisint = 0;
    if (hx < 0) {
        if (iy >= 0x43400000) {
            yisint = 2;
        } else if (iy >= 0x3FF00000) {
            k = (iy >> 20) - 0x3FF;
            if (k > 20) {
                j = ly >> (52 - k);
                if ((j << (52 - k)) == ly) {
                    yisint = 2 - (j & 1);
                }
            } else if (ly == 0) {
                j = iy >> (20 - k);
                if ((j << (20 - k)) == iy) {
                    yisint = 2 - (j & 1);
                }
            }
        }
    }

    if (ly == 0) {
        if (iy == 0x7FF00000) {
            if (((ix - 0x3FF00000) | lx) == 0) {
                return y - y;
            } else if (ix >= 0x3FF00000) {
                return (hy >= 0) ? y : 0.0;
            } else {
                return (hy < 0) ? -y : 0.0;
            }
        }
        if (iy == 0x3FF00000) {
            if (hy < 0) {
                return 1.0 / x;
            } else {
                return x;
            }
        }
        if (hy == 0x40000000) {
            return x * x;
        }
        if (hy == 0x3FE00000) {
            if (hx >= 0) {
                return _dsqrt(x);
            }
        }
    }

    ax = func_02019ab4(x);
    if (lx == 0) {
        if (ix == 0x7FF00000 || ix == 0 || ix == 0x3FF00000) {
            z = ax;
            if (hy < 0) {
                z = 1.0 / z;
            }
            if (hx < 0) {
                if (((ix - 0x3FF00000) | yisint) == 0) {
                    z = (z - z) / (z - z);
                } else if (yisint == 1) {
                    z = -z;
                }
            }
            return z;
        }
    }

    if ((((hx >> 31) + 1) | yisint) == 0) {
        data_020ad2a0 = 33;
        return data_02096964;
    }

    if (iy > 0x41E00000) {
        if (iy > 0x43F00000) {
            if (ix <= 0x3FEFFFFF) {
                return (hy < 0) ? 1.0e300 * 1.0e300 : 1.0e-300 * 1.0e-300;
            }
            if (ix >= 0x3FF00000) {
                return (hy > 0) ? 1.0e300 * 1.0e300 : 1.0e-300 * 1.0e-300;
            }
        }
        if (ix < 0x3FEFFFFF) {
            return (hy < 0) ? 1.0e300 * 1.0e300 : 1.0e-300 * 1.0e-300;
        }
        if (ix > 0x3FF00000) {
            return (hy > 0) ? 1.0e300 * 1.0e300 : 1.0e-300 * 1.0e-300;
        }
        t                = x - 1.0;
        w                = (t * t) * (0.5 - t * (0.3333333333333333333333 - t * 0.25));
        u                = 1.4426950216293335 * t;
        v                = t * 1.92596299112661746887e-08 - w * 1.44269504088896338700e+00;
        t1               = u + v;
        ((int *) &t1)[0] = 0;
        t2               = v - (t1 - u);
    } else {
        f64 s2, s_h, s_l, t_h, t_l;
        n = 0;
        if (ix < 0x00100000) {
            ax *= 9007199254740992.0;
            n -= 53;
            ix = ((int *) &ax)[1];
        }
        n += (ix >> 20) - 0x3FF;
        j  = ix & 0x000FFFFF;
        ix = j | 0x3FF00000;
        if (j <= 0x3988E) {
            k = 0;
        } else if (j < 0xBB67A) {
            k = 1;
        } else {
            k = 0;
            n += 1;
            ix -= 0x00100000;
        }
        ((int *) &ax)[1] = ix;

        u                 = ax - data_02093cd8[k];
        v                 = 1.0 / (ax + data_02093cd8[k]);
        s                 = u * v;
        s_h               = s;
        ((int *) &s_h)[0] = 0;
        t_h               = 0.0;
        ((int *) &t_h)[1] = ((ix >> 1) | 0x20000000) + 0x00080000 + (k << 18);
        t_l               = ax - (t_h - data_02093cd8[k]);
        s_l               = v * ((u - s_h * t_h) - s_h * t_l);
        s2                = s * s;
        r                 = s2 * s2 *
            (5.99999999999994648725e-01 +
             s2 * (4.28571428578550184252e-01 +
                   s2 * (3.33333329818377432918e-01 +
                         s2 * (2.72728123808534006489e-01 +
                               s2 * (2.30660745775561754067e-01 + s2 * 2.06975017800338417784e-01)))));
        r += s_l * (s_h + s);
        s2                = s_h * s_h;
        t_h               = 3.0 + s2 + r;
        ((int *) &t_h)[0] = 0;
        t_l               = r - ((t_h - 3.0) - s2);
        u                 = s_h * t_h;
        v                 = s_l * t_h + t_l * s;
        p_h               = u + v;
        ((int *) &p_h)[0] = 0;
        p_l               = v - (p_h - u);
        z_h               = 9.61796700954437255859e-01 * p_h;
        z_l               = cp_l * p_h + p_l * cp + data_02093ce8[k];
        t                 = (f64) n;
        t1                = (((z_h + z_l) + data_02093cc8[k]) + t);
        ((int *) &t1)[0]  = 0;
        t2                = z_l - (((t1 - t) - data_02093cc8[k]) - z_h);
    }

    s = 1.0;
    if ((((hx >> 31) + 1) | (yisint - 1)) == 0) {
        s = -1.0;
    }

    y1               = y;
    ((int *) &y1)[0] = 0;
    p_l              = (y - y1) * t1 + y * t2;
    p_h              = y1 * t1;
    z                = p_l + p_h;
    j                = ((int *) &z)[1];
    i                = ((int *) &z)[0];
    if (j >= 0x40900000) {
        if (((j - 0x40900000) | i) != 0) {
            return s * 1.0e300 * 1.0e300;
        } else {
            if (p_l + 8.0085662595372944372e-0017 > z - p_h) {
                return s * 1.0e300 * 1.0e300;
            }
        }
    } else if ((j & 0x7FFFFFFF) >= 0x4090CC00) {
        if (((j - 0xC090CC00) | i) != 0) {
            return s * 1.0e-300 * 1.0e-300;
        } else {
            if (p_l <= z - p_h) {
                return s * 1.0e-300 * 1.0e-300;
            }
        }
    }

    i = j & 0x7FFFFFFF;
    k = (i >> 20) - 0x3FF;
    n = 0;
    if (i > 0x3FE00000) {
        n               = j + (0x00100000 >> (k + 1));
        k               = ((n & 0x7FFFFFFF) >> 20) - 0x3FF;
        t               = 0.0;
        ((int *) &t)[1] = (n & ~(0x000FFFFF >> k));
        n               = ((n & 0x000FFFFF) | 0x00100000) >> (20 - k);
        if (j < 0) {
            n = -n;
        }
        p_h -= t;
    }
    t               = p_l + p_h;
    ((int *) &t)[0] = 0;
    u               = t * 6.93147182464599609375e-01;
    v               = (p_l - (t - p_h)) * lg2 + t * lg2_l;
    z               = u + v;
    w               = v - (z - u);
    t               = z * z;
    t1              = z - t * (1.66666666666666019037e-01 +
                  t * (-2.77777777770155933842e-03 +
                       t * (6.61375632143793436117e-05 + t * (-1.65339022054652515390e-06 + t * 4.13813679705723846039e-08))));
    r               = (z * t1) / (t1 - 2.0) - (w + z * w);
    z               = 1.0 - (r - z);
    j               = ((int *) &z)[1];
    j += (n << 20);
    if ((j >> 20) <= 0) {
        z = func_0201b674(z, n);
    } else {
        ((int *) &z)[1] += (n << 20);
    }
    return s * z;
}
