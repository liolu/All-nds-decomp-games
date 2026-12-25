/* compiler: 2.0/sp1p5 */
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

extern int func_0201b5f0(double x);
extern int func_0201b604(double x);
extern double func_02019c94(double x, int *eptr);
extern double func_02019d50(double x, int n);
extern int func_0201b55c(unsigned long long x);
extern void func_0201a528(decimal *result, long exp);
extern void func_0201a23c(decimal *result, unsigned long long x);
extern void func_0201a308(decimal *result, const decimal *x, const decimal *y);
/* Runtime helpers still unnamed in symbols.txt: _dsub (a - b) and _ll_ufrom_d (double -> u64). */
extern double _dsub(double a, double b);
extern unsigned long long _ll_ufrom_d(double x);
void func_0201ad10(decimal *d, double x);

enum {
    FPCLASS_NAN      = 1,      /* func_0201b604: exponent all ones, nonzero mantissa */
    FPCLASS_INFINITE = 2, /* func_0201b604: exponent all ones, zero mantissa */
    DOUBLE_MANT_BITS = 53 /* significand bits of an IEEE double, implicit bit included */
};

/* Trailing zero bits of x: popcount (func_0201b55c) of the mask below its lowest set bit. */
static inline int count_trailing_zerol(unsigned long long x) {
    return func_0201b55c((x & -x) - 1);
}

/* Trailing zero bits of x's raw bit pattern, with the implicit mantissa bit (bit 52) forced on. */
static inline int count_trailing_zero(double x) {
    unsigned long long y = *(unsigned long long *) &x;
    return count_trailing_zerol(y | 0x0010000000000000ULL);
}

/*
 * Exact binary-to-decimal conversion of x into d (sign, exponent, digit values 0-9), used by __num2dec.
 * Zero gives one digit 0; NaN and infinity give one digit 'N' or 'I' with exponent 0.
 * Otherwise |x| is split by func_02019c94 into a mantissa and power of two; the mantissa is scaled to the
 * smallest integer holding all its set bits, converted with func_0201a23c, and multiplied (func_0201a308)
 * by the decimal value of the remaining power of two (func_0201a528). The sign is stored last.
 */
void func_0201ad10(decimal *d, double x) {
    char sgn = (char) (func_0201b5f0(x) != 0);

    if (x == 0.0) {
        d->sgn         = sgn;
        d->exp         = 0;
        d->sig.length  = 1;
        d->sig.text[0] = 0;
        return;
    }

    if (func_0201b604(x) <= FPCLASS_INFINITE) {
        d->sgn         = sgn;
        d->exp         = 0;
        d->sig.length  = 1;
        d->sig.text[0] = (func_0201b604(x) == FPCLASS_NAN) ? 'N' : 'I';
        return;
    }

    if (sgn) {
        x = _dsub(0.0, x);
    }

    {
        int exp;
        double frac           = func_02019c94(x, &exp);
        long num_bits_extract = DOUBLE_MANT_BITS - count_trailing_zero(frac);
        decimal int_d, pow2_d;

        func_0201a528(&pow2_d, exp - num_bits_extract);
        func_0201a23c(&int_d, _ll_ufrom_d(func_02019d50(frac, num_bits_extract)));
        func_0201a308(d, &int_d, &pow2_d);
        d->sgn = sgn;
    }
}
