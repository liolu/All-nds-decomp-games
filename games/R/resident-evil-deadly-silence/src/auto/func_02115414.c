/* compiler: 1.2/sp2p3 */
#include "m2c.h"

static inline int FpClassify(f64 x) {
    switch (((int *) &x)[1] & 0x7FF00000) {
        case 0x7FF00000:
            if ((((int *) &x)[1] & 0x000FFFFF) || ((int *) &x)[0]) {
                return 1;
            } else {
                return 2;
            }
        case 0:
            if ((((int *) &x)[1] & 0x000FFFFF) || ((int *) &x)[0]) {
                return 5;
            } else {
                return 3;
            }
    }
    return 4;
}

typedef struct Decimal {
    u8 sgn;
    u8 pad;
    s16 exp;
    struct {
        u8 length;
        u8 text[32];
        u8 pad;
    } sig;
} Decimal;

f64 func_02114fa8(f64 x, int *exp);
int func_02115eac(u32 x);
void func_0211566c(Decimal *d, int exp);
f64 func_02115068(f64 x, int n);
u64 _ll_ufrom_d(f64 x);
void func_02115cb8(Decimal *d, u64 v);
void func_02115b10(Decimal *d, const Decimal *x, const Decimal *y);

static inline int CountTrailing(f64 x) {
    u32 *p = (u32 *) &x;

    if (p[0] != 0) {
        return func_02115eac(p[0]);
    }
    return func_02115eac(p[1] | 0x00100000) + 32;
}

void func_02115414(Decimal *d, f64 x) {
    u8 sign = (((int *) &x)[1] & 0x80000000) ? 1 : 0;

    if (x == 0.0) {
        d->sgn         = sign;
        d->exp         = 0;
        d->sig.length  = 1;
        d->sig.text[0] = 0;
        return;
    }
    if (FpClassify(x) <= 2) {
        d->sgn         = sign;
        d->exp         = 0;
        d->sig.length  = 1;
        d->sig.text[0] = FpClassify(x) == 1 ? 'N' : 'I';
        return;
    }
    if (sign) {
        x = -x;
    }
    {
        int exp;
        f64 frac = func_02114fa8(x, &exp);
        int bits = 53 - CountTrailing(frac);
        Decimal intD;
        Decimal pow2D;

        func_0211566c(&pow2D, exp - bits);
        func_02115cb8(&intD, _ll_ufrom_d(func_02115068(frac, bits)));
        func_02115b10(d, &intD, &pow2D);
        d->sgn = sign;
    }
}
