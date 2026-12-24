/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* __ieee754_pow from heroes-of-mana/src/donor/__ieee754_pow.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed int s32;
typedef unsigned int u32;
extern double data_0207a338[], data_0207a348[], data_0207a358[];
extern float data_0207b508;
extern s32 data_02084fa0;
#pragma opt_common_subs off
double func_02014a28(double x, double y) {
    double _dadd(double, double);
    double _dsub(double, double);
    double _dmul(double, double);
    double _ddiv(double, double);
    double _dsqrt(double);
    double func_02015bd8(double);
    double _f2d(float);
    double func_02017440(double, s32);
    s32 hx = (((s32 *) &(x))[1]), hy = (((s32 *) &(y))[1]), ix = hx & 0x7fffffff, iy = hy & 0x7fffffff;
    u32 lx = (((u32 *) &(x))[0]), ly = (((u32 *) &(y))[0]);
    s32 j;
    s32 yisint, k, n, i, signFlag;
    double z, ax, zh, zl, ph, pl, y1, t1, t2, r, s, t, u, v, w;
    double s2, sh, sl, th, tl;
    if ((iy | ly) == 0) {
        return 1.0;
    }
    if (ix > 0x7ff00000 || (ix == 0x7ff00000 && lx) || (iy > 0x7ff00000) || (iy == 0x7ff00000 && ly)) {
        return _dadd(x, y);
    }
    yisint = 0;
    if (hx < 0) {
        if (iy >= 0x43400000) {
            yisint = 2;
        } else if (iy >= 0x3ff00000) {
            k = (iy >> 20) - 1023;
            if (k > 20) {
                i = 52 - k;
                j = ly >> i;
                if ((j << i) == ly) {
                    yisint = 2 - (j & 1);
                }
            } else if (ly == 0) {
                i = 20 - k;
                j = iy >> i;
                if ((j << i) == (u32) iy) {
                    yisint = 2 - (j & 1);
                }
            }
        }
    }
    if (ly == 0) {
        if (iy == 0x7ff00000) {
            if (((ix - 0x3ff00000) | lx) == 0) {
                return _dsub(y, y);
            }
            if (ix >= 0x3ff00000) {
                if (hy >= 0) {
                    return y;
                }
                return 0.0;
            }
            if (hy < 0) {
                return _dsub(0.0, y);
            }
            return 0.0;
        }
        if (iy == 0x3ff00000) {
            if (hy >= 0) {
                return x;
            }
            return _ddiv(1.0, x);
        }
        if (hy == 0x40000000) {
            return _dmul(x, x);
        }
        if (hy == 0x3fe00000 && hx >= 0) {
            return _dsqrt(x);
        }
    }
    ax = func_02015bd8(x);
    if (lx == 0 && (ix == 0x7ff00000 || ix == 0 || ix == 0x3ff00000)) {
        z = ax;
        if (hy < 0) {
            z = _ddiv(1.0, z);
        }
        if (hx < 0) {
            if (((ix - 0x3ff00000) | yisint) == 0) {
                z = _ddiv(_dsub(z, z), _dsub(z, z));
            } else if (yisint == 1) {
                z = _dsub(0.0, z);
            }
        }
        return z;
    }
    signFlag = (hx >> 31) + 1;
    if ((signFlag | yisint) == 0) {
        data_02084fa0 = 33;
        return _f2d(data_0207b508);
    }
    if (iy > 0x41e00000) {
        if (iy > 0x43f00000) {
            if (ix <= 0x3fefffff) {
                return hy < 0 ? (1.0 / 0.0) : 0.0;
            }
            if (ix >= 0x3ff00000) {
                return hy > 0 ? (1.0 / 0.0) : 0.0;
            }
        }
        if (ix < 0x3fefffff) {
            return hy < 0 ? (1.0 / 0.0) : 0.0;
        }
        if (ix > 0x3ff00000) {
            return hy > 0 ? (1.0 / 0.0) : 0.0;
        }
        t                    = _dsub(x, 1.0);
        w                    = _dmul(_dmul(t, t), _dsub(0.5, _dmul(t, _dsub(0.33333333333333331, _dmul(0.25, t)))));
        u                    = _dmul(1.4426950216293335, t);
        v                    = _dsub(_dmul(1.9259629911266175e-8, t), _dmul(1.4426950408889634, w));
        t1                   = _dadd(u, v);
        (((u32 *) &(t1))[0]) = 0;
        t2                   = _dsub(v, _dsub(t1, u));
    } else {
        n = 0;
        if (ix < 0x100000) {
            ax = _dmul(ax, 9007199254740992.0);
            n -= 53;
            ix = (((s32 *) &(ax))[1]);
        }
        n += (ix >> 20) - 1023;
        j  = ix & 0xfffff;
        ix = j | 0x3ff00000;
        if (j <= 0x3988e) {
            k = 0;
        } else if (j < 0xbb67a) {
            k = 1;
        } else {
            k = 0;
            n++;
            ix -= 0x100000;
        }
        (((s32 *) &(ax))[1]) = ix;
        u                    = _dsub(ax, data_0207a348[k]);
        v                    = _ddiv(1.0, _dadd(ax, data_0207a348[k]));
        s                    = _dmul(u, v);
        sh                   = s;
        (((u32 *) &(sh))[0]) = 0;
        th                   = 0.0;
        (((s32 *) &(th))[1]) = ((ix >> 1) | 0x20000000) + 0x80000 + (k << 18);
        tl                   = _dsub(ax, _dsub(th, data_0207a348[k]));
        sl                   = _dmul(v, _dsub(_dsub(u, _dmul(sh, th)), _dmul(sh, tl)));
        s2                   = _dmul(s, s);
        r                    = _dmul(
            _dmul(s2, s2),
            _dadd(0.59999999999999465,
                                     _dmul(s2, _dadd(0.42857142857855018,
                                                     _dmul(s2, _dadd(0.33333332981837743,
                                                                     _dmul(s2, _dadd(0.27272812380853401,
                                                                                     _dmul(s2, _dadd(0.23066074577556175,
                                                                                                     _dmul(0.20697501780033842, s2)))))))))));
        r                    = _dadd(r, _dmul(sl, _dadd(sh, s)));
        s2                   = _dmul(sh, sh);
        th                   = _dadd(_dadd(3.0, s2), r);
        (((u32 *) &(th))[0]) = 0;
        tl                   = _dsub(r, _dsub(_dsub(th, 3.0), s2));
        u                    = _dmul(sh, th);
        v                    = _dadd(_dmul(sl, th), _dmul(tl, s));
        ph                   = _dadd(u, v);
        (((u32 *) &(ph))[0]) = 0;
        pl                   = _dsub(v, _dsub(ph, u));
        zh                   = _dmul(0.96179670095443726, ph);
        zl = _dadd(data_0207a358[k], _dadd(_dmul(-7.0284616509527583e-9, ph), _dmul(0.96179669392597555, pl)));
        t  = (double) n;
        t1 = _dadd(t, _dadd(_dadd(zh, zl), data_0207a338[k]));
        (((u32 *) &(t1))[0]) = 0;
        t2                   = _dsub(zl, _dsub(_dsub(_dsub(t1, t), data_0207a338[k]), zh));
    }
    s = 1.0;
    if ((signFlag | (yisint - 1)) == 0) {
        s = -1.0;
    }
    y1                   = y;
    (((u32 *) &(y1))[0]) = 0;
    pl                   = _dadd(_dmul(t1, _dsub(y, y1)), _dmul(y, t2));
    ph                   = _dmul(y1, t1);
    z                    = _dadd(pl, ph);
    j                    = (((s32 *) &(z))[1]);
    i                    = (((u32 *) &(z))[0]);
    if ((s32) j >= 0x40900000) {
        if ((((s32) j - 0x40900000) | i) != 0) {
            return _dmul(1.0e300, _dmul(1.0e300, s));
        }
        if ((8.0085662595372941e-17 + pl) > (z - ph)) {
            return _dmul(1.0e300, _dmul(1.0e300, s));
        }
    } else if ((j & 0x7fffffff) >= 0x4090cc00) {
        if ((((s32) j - (s32) 0xc090cc00) | i) != 0) {
            return _dmul(1.0e-300, _dmul(1.0e-300, s));
        }
        if (pl <= _dsub(z, ph)) {
            return _dmul(1.0e-300, _dmul(1.0e-300, s));
        }
    }
    i = j & 0x7fffffff;
    k = (i >> 20) - 1023;
    n = 0;
    if (i > 0x3fe00000) {
        n                   = j + (0x100000 >> (k + 1));
        k                   = ((n & 0x7fffffff) >> 20) - 1023;
        t                   = 0.0;
        (((s32 *) &(t))[1]) = n & ~(0xfffff >> k);
        n                   = ((n & 0xfffff) | 0x100000) >> (20 - k);
        if ((s32) j < 0) {
            n = -n;
        }
        ph = _dsub(ph, t);
    }
    t                   = _dadd(pl, ph);
    (((u32 *) &(t))[0]) = 0;
    u                   = _dmul(0.69314718246459961, t);
    v                   = _dadd(_dmul(0.69314718055994529, _dsub(pl, _dsub(t, ph))), _dmul(-1.9046542999577680e-9, t));
    z                   = _dadd(u, v);
    w                   = _dsub(v, _dsub(z, u));
    t                   = _dmul(z, z);
    t1                  = _dsub(z, _dmul(t, _dadd(0.16666666666666602,
                                                  _dmul(t, _dadd(-0.0027777777777015593,
                                                                 _dmul(t, _dadd(0.000066137563214379344,
                                                                                _dmul(t, _dadd(-0.0000016533902205465252,
                                                                                               _dmul(4.1381367970572385e-8, t))))))))));
    r                   = _dsub(_ddiv(_dmul(z, t1), _dsub(t1, 2.0)), _dadd(w, _dmul(z, w)));
    z                   = _dsub(1.0, _dsub(r, z));
    j                   = (((s32 *) &(z))[1]);
    j += n << 20;
    if (((s32) j >> 20) <= 0) {
        z = func_02017440(z, n);
    } else {
        (((s32 *) &(z))[1]) += n << 20;
    }
    return _dmul(s, z);
}
