/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0201b2f4 from https://github.com/persecom/radiant-historia-decomp src/auto/main_0201ABC4.c (license: none), reused by
 * tools/donor_match.py */
typedef signed int s32;
extern s32 data_020ff134;
extern double data_020ff140;
extern double func_02014b8c(double);
extern double _ddiv(double, double);
extern double _dsub(double, double);
extern double _dmul(double, double);
extern double _dadd(double, double);
double func_020152c4(double x) {
    s32 hx = ((s32 *) &x)[1];
    s32 lx = ((s32 *) &x)[0];
    s32 k  = 0;
    s32 i;
    double y, z, l;
    if (hx < 0x00100000) {
        if (((hx & 0x7fffffff) | lx) == 0) {
            data_020ff134 = 33;
            return _ddiv(-18014398509481984.0, data_020ff140);
        }
        if (hx < 0) {
            data_020ff134 = 33;
            return _ddiv(_dsub(x, x), data_020ff140);
        }
        k -= 54;
        x  = _dmul(x, 18014398509481984.0);
        hx = ((s32 *) &x)[1];
    }
    if (hx >= 0x7ff00000) {
        return _dadd(x, x);
    }
    k += (hx >> 20) - 1023;
    i               = (k & 0x80000000) >> 31;
    hx              = (hx & 0x000fffff) | ((1023 - i) << 20);
    y               = (double) (k + i);
    ((s32 *) &x)[1] = hx;
    z               = y * 3.694239077158931e-13 + 0.4342944819032518 * func_02014b8c(x);
    return z + y * 0.30102999566361177;
}
