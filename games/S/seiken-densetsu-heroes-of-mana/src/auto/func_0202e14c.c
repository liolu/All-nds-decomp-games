/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* scalbn from https://github.com/zeldaret/st libs/c/src/extras.c (license: CC0-1.0), reused by tools/donor_match.py */
extern double func_0202c904(double x, int *eptr);
extern double func_0202c9c0(double value, int exp);
extern double func_0202e14c(double x, int n);
double func_0202e14c(double x, int n) {
    double value;
    int exp;

    value = func_0202c904(x, &exp);
    exp += n;

    return func_0202c9c0(value, exp);
}
