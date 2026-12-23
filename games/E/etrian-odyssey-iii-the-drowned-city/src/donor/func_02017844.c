/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02017bc8 from higurashi-no-naku-koro-ni-kizuna-iii-dai/src/donor/func_02017bc8.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed int s32;
extern double func_020187d4(double, double);
extern int func_02019d84(double);
double func_02017844(double x, double y, int iy) {
    double z, v, r;
    s32 ix = ((s32 *) &x)[1] & 0x7fffffff;
    if (ix < 0x3e400000) {
        if (func_02019d84(x) == 0) {
            return x;
        }
    }
    z = x * x;
    v = z * x;
    r = 0.00833333333332249 + z * (-0.0001984126982985795 +
                                   z * (0.0000027557313707070068 + z * (-2.5050760253406863e-8 + z * 1.58969099521155e-10)));
    if (iy == 0) {
        return x + v * (-0.16666666666666632 + z * r);
    }
    return func_020187d4(x, func_020187d4(func_020187d4(z * func_020187d4(0.5 * y, v * r), y), -0.16666666666666632 * v));
}
extern double func_02017844(double, double, int);
extern double func_020187d4(double, double);
