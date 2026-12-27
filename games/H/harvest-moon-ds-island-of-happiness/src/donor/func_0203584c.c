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
extern int func_0203612c(double x);
extern int func_02036140(double x);
extern double func_02034968(double x, int *eptr);
extern double func_02034a24(double x, int n);
extern int func_02036098(unsigned long long x);
extern void func_02035064(decimal *result, long exp);
extern void func_02034d78(decimal *result, unsigned long long x);
extern void func_02034e44(decimal *result, const decimal *x, const decimal *y);
extern double func_020372dc(double a, double b);
extern unsigned long long func_02036cbc(double x);
extern void func_0203584c(decimal *d, double x);
enum {
    FPCLASS_NAN      = 1,
    FPCLASS_INFINITE = 2,
    DOUBLE_MANT_BITS = 53
};
static inline int count_trailing_zerol(unsigned long long x) {
    return func_02036098((x & -x) - 1);
}
static inline int count_trailing_zero(double x) {
    unsigned long long y = *(unsigned long long *) &x;
    return count_trailing_zerol(y | 0x0010000000000000ULL);
}
void func_0203584c(decimal *d, double x) {
    char sgn = (char) (func_0203612c(x) != 0);

    if (x == 0.0) {
        d->sgn         = sgn;
        d->exp         = 0;
        d->sig.length  = 1;
        d->sig.text[0] = 0;
        return;
    }

    if (func_02036140(x) <= FPCLASS_INFINITE) {
        d->sgn         = sgn;
        d->exp         = 0;
        d->sig.length  = 1;
        d->sig.text[0] = (func_02036140(x) == FPCLASS_NAN) ? 'N' : 'I';
        return;
    }

    if (sgn) {
        x = func_020372dc(0.0, x);
    }

    {
        int exp;
        double frac           = func_02034968(x, &exp);
        long num_bits_extract = DOUBLE_MANT_BITS - count_trailing_zero(frac);
        decimal int_d, pow2_d;

        func_02035064(&pow2_d, exp - num_bits_extract);
        func_02034d78(&int_d, func_02036cbc(func_02034a24(frac, num_bits_extract)));
        func_02034e44(d, &int_d, &pow2_d);
        d->sgn = sgn;
    }
}
