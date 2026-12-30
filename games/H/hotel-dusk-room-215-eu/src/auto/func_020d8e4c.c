#include "m2c.h"

typedef struct {
    s8 sign;
    u8 unk_1;
    s16 exponent;
    u8 length;
    u8 text[32];
    u8 unk_25;
} Decimal;

f64 func_020d7ddc(f64, s32 *);
f64 func_020d7e98(f64, s32);
void func_020d8378(Decimal *, u64);
void func_020d8444(Decimal *, Decimal *, Decimal *);
void func_020d8664(Decimal *, s32);
s32 func_020d9698(u64);
s32 func_020d978c(f64);
s32 func_020d97a0(f64);

static inline s32 TrailingZeros(f64 value) {
    s64 bits = *(s64 *) &value | 0x0010000000000000LL;
    s64 mask = (bits & -bits) - 1;

    return func_020d9698(mask);
}

void func_020d8e4c(Decimal *self, f64 value) {
    Decimal mantissa;
    Decimal power;
    s32 exponent;
    f64 fraction;
    s32 digits;
    s8 sign = func_020d978c(value) != 0;

    if (value == 0.0) {
        self->sign     = sign;
        self->exponent = 0;
        self->length   = 1;
        self->text[0]  = 0;
        return;
    }
    if (func_020d97a0(value) <= 2) {
        self->sign     = sign;
        self->exponent = 0;
        self->length   = 1;
        self->text[0]  = func_020d97a0(value) == 1 ? 'N' : 'I';
        return;
    }
    if (sign != 0) {
        value = -value;
    }
    fraction = func_020d7ddc(value, &exponent);
    digits   = 53 - TrailingZeros(fraction);
    func_020d8664(&power, exponent - digits);
    func_020d8378(&mantissa, (u64) func_020d7e98(fraction, digits));
    func_020d8444(self, &mantissa, &power);
    self->sign = sign;
}
