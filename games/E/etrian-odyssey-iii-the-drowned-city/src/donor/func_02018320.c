/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0201e518 from https://github.com/persecom/radiant-historia-decomp src/auto/main_0201E034.c (license: none), reused by
 * tools/donor_match.py */
extern double func_02017844(double, double, int);
extern double func_0201697c(double, double);
extern double func_020187d4(double, double);
extern int func_0201629c(double, double *);
double func_02018320(double x) {
    double y[2];
    double zero = 0.0;
    int ix      = ((int *) &x)[1] & 0x7fffffff;
    if (ix <= 0x3fe921fb) {
        return func_02017844(x, zero, 0);
    }
    if (ix >= 0x7ff00000) {
        return func_020187d4(x, x);
    }
    switch (func_0201629c(x, y) & 3) {
        case 0:
            return func_02017844(y[0], y[1], 1);
        case 1:
            return func_0201697c(y[0], y[1]);
        case 2:
            return func_020187d4(zero, func_02017844(y[0], y[1], 1));
        default:
            return func_020187d4(zero, func_0201697c(y[0], y[1]));
    }
}
double func_020187d4(double aa, double bb);
