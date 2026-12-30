/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02060afc from projets/tom-and-jerry-tales/src/donor/func_02060afc.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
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
extern double frexp(double x, int *eptr);
extern double ldexp(double value, int exp);
extern int __fpclassifyd(double x);
extern void __ull2dec(decimal *result, unsigned long long val);
extern void __timesdec(decimal *result, const decimal *x, const decimal *y);
extern void __two_exp(decimal *result, long exp);
extern void __num2dec_internal(decimal *d, double x);
extern int __msl_generic_count_bits64(unsigned long long x);
extern int __signbitd(double x);
inline int __count_trailing_zero(double x) {
    unsigned long long m = *(unsigned long long *) &x | 0x0010000000000000ULL;
    return __msl_generic_count_bits64((m & -m) - 1);
}
void __num2dec_internal(decimal *d, double x) {
    char sgn = (char) (__signbitd(x) != 0);

    if (x == 0.0) {
        d->sgn         = sgn;
        d->exp         = 0;
        d->sig.length  = 1;
        d->sig.text[0] = 0;
        return;
    }

    if (!(((sizeof(x) == sizeof(float)) ? __fpclassifyf((float) (x)) : __fpclassifyd((double) (x))) > 2)) {
        d->sgn        = sgn;
        d->exp        = 0;
        d->sig.length = 1;
        d->sig.text[0] =
            (((sizeof(x) == sizeof(float)) ? __fpclassifyf((float) (x)) : __fpclassifyd((double) (x))) == 1) ? 'N' : 'I';
        return;
    }

    if (sgn) {
        x = -x;
    }

    {
        int exp;
        double frac           = frexp(x, &exp);
        long num_bits_extract = 53 - __count_trailing_zero(frac);
        decimal int_d, pow2_d;

        __two_exp(&pow2_d, exp - num_bits_extract);
        __ull2dec(&int_d, (unsigned long long) ldexp(frac, num_bits_extract));
        __timesdec(d, &int_d, &pow2_d);
        d->sgn = sgn;
    }
}
