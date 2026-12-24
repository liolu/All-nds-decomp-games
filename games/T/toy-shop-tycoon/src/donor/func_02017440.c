/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020164c4 from atama-de-do-kotencotenco/src/donor/func_020164c4.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
extern double func_02015bf8(double x, int *eptr);
extern double func_02015cb4(double value, int exp);
extern double func_02017440(double x, int n);
double func_02017440(double x, int n) {
    double value;
    int exp;

    value = func_02015bf8(x, &exp);
    exp += n;

    return func_02015cb4(value, exp);
}
