/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02017844 from etrian-odyssey-iii-the-drowned-city/src/donor/func_02017844.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed int s32;
extern double _dsub(double, double);
extern int func_020d7ab0(double);
double func_020d5640(double x, double y, int iy) {
    double z, v, r;
    s32 ix = ((s32 *) &x)[1] & 0x7fffffff;
    if (ix < 0x3e400000) {
        if (func_020d7ab0(x) == 0) {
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
    return _dsub(x, _dsub(_dsub(z * _dsub(0.5 * y, v * r), y), -0.16666666666666632 * v));
}
extern double func_020d5640(double, double, int);
extern double _dsub(double, double);
