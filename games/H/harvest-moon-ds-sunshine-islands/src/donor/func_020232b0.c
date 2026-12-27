/* compiler: 2.0/sp1p5  */
/* func_0214b7c8 from harvest-moon-ds/src/donor/func_0214b7c8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef struct decimal {
    char sgn;
    char unused;
    short exp;
    struct {
        unsigned char length;
        unsigned char text[32];
        unsigned char unused;
    } sig;
} decimal;
extern int func_0202356c(double x);
extern int func_02023580(double x);
extern double func_0202283c(double x, int *eptr);
extern double func_020228f8(double x, int n);
extern int func_020234d8(unsigned long long x);
extern void func_02022f2c(decimal *result, long exp);
extern void func_02022c40(decimal *result, unsigned long long x);
extern void func_02022d0c(decimal *result, const decimal *x, const decimal *y);
extern double func_02024520(double a, double b);
extern unsigned long long func_0202409c(double x);
extern void func_020232b0(decimal *d, double x);
enum {
    FPCLASS_NAN      = 1,
    FPCLASS_INFINITE = 2,
    DOUBLE_MANT_BITS = 53
};
static inline int count_trailing_zerol(unsigned long long x) {
    return func_020234d8((x & -x) - 1);
}
static inline int count_trailing_zero(double x) {
    unsigned long long y = *(unsigned long long *) &x;
    return count_trailing_zerol(y | 0x0010000000000000ULL);
}
void func_020232b0(decimal *d, double x) {
    char sgn = (char) (func_0202356c(x) != 0);

    if (x == 0.0) {
        d->sgn         = sgn;
        d->exp         = 0;
        d->sig.length  = 1;
        d->sig.text[0] = 0;
        return;
    }

    if (func_02023580(x) <= FPCLASS_INFINITE) {
        d->sgn         = sgn;
        d->exp         = 0;
        d->sig.length  = 1;
        d->sig.text[0] = (func_02023580(x) == FPCLASS_NAN) ? 'N' : 'I';
        return;
    }

    if (sgn) {
        x = func_02024520(0.0, x);
    }

    {
        int exp;
        double frac           = func_0202283c(x, &exp);
        long num_bits_extract = DOUBLE_MANT_BITS - count_trailing_zero(frac);
        decimal int_d, pow2_d;

        func_02022f2c(&pow2_d, exp - num_bits_extract);
        func_02022c40(&int_d, func_0202409c(func_020228f8(frac, num_bits_extract)));
        func_02022d0c(d, &int_d, &pow2_d);
        d->sgn = sgn;
    }
}
