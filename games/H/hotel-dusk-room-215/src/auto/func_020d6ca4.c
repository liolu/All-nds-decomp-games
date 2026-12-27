#include "m2c.h"

typedef struct {
    s8 sign;
    u8 unk_1;
    s16 exponent;
    u8 length;
    u8 text[32];
    u8 unk_25;
} Decimal;

f64 func_020d5c34(f64, s32 *);
f64 func_020d5cf0(f64, s32);
void func_020d61d0(Decimal *, u64);
void func_020d629c(Decimal *, Decimal *, Decimal *);
void func_020d64bc(Decimal *, s32);
s32 func_020d74f0(u64);
s32 func_020d75e4(f64);
s32 func_020d75f8(f64);

static inline s32 TrailingZeros(f64 value) {
    s64 bits = *(s64 *) &value | 0x0010000000000000LL;
    s64 mask = (bits & -bits) - 1;

    return func_020d74f0(mask);
}

void func_020d6ca4(Decimal *self, f64 value) {
    Decimal mantissa;
    Decimal power;
    s32 exponent;
    f64 fraction;
    s32 digits;
    s8 sign = func_020d75e4(value) != 0;

    if (value == 0.0) {
        self->sign     = sign;
        self->exponent = 0;
        self->length   = 1;
        self->text[0]  = 0;
        return;
    }
    if (func_020d75f8(value) <= 2) {
        self->sign     = sign;
        self->exponent = 0;
        self->length   = 1;
        self->text[0]  = func_020d75f8(value) == 1 ? 'N' : 'I';
        return;
    }
    if (sign != 0) {
        value = -value;
    }
    fraction = func_020d5c34(value, &exponent);
    digits   = 53 - TrailingZeros(fraction);
    func_020d64bc(&power, exponent - digits);
    func_020d61d0(&mantissa, (u64) func_020d5cf0(fraction, digits));
    func_020d629c(self, &mantissa, &power);
    self->sign = sign;
}
