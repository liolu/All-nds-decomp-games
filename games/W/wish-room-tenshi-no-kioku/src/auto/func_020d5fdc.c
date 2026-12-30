#include "m2c.h"

f64 func_020d5ba8(f64, f64);
s32 func_020d78e4(f64);

f64 func_020d5fdc(f64 x, s32 power) {
    s32 exponent;
    s32 high;
    s32 low;

    if (func_020d78e4(x) <= 2 || x == 0.0) {
        return x;
    }
    high     = ((s32 *) &x)[1];
    low      = ((s32 *) &x)[0];
    exponent = (high & 0x7FF00000) >> 20;
    if (exponent == 0) {
        if ((low | (high & 0x7FFFFFFF)) == 0) {
            return x;
        }
        x *= 18014398509481984.0;
        high     = ((s32 *) &x)[1];
        exponent = ((high & 0x7FF00000) >> 20) - 54;
        if (power < -50000) {
            return 1.0e-300 * x;
        }
    }
    if (exponent == 0x7FF) {
        return x + x;
    }
    exponent = exponent + power;
    if (exponent > 0x7FE) {
        return 1.0e300 * func_020d5ba8(1.0e300, x);
    }
    if (exponent > 0) {
        ((s32 *) &x)[1] = (high & 0x800FFFFF) | (exponent << 20);
        return x;
    }
    if (exponent <= -54) {
        if (power > 50000) {
            return 1.0e300 * func_020d5ba8(1.0e300, x);
        }
        return 1.0e-300 * func_020d5ba8(1.0e-300, x);
    }
    exponent += 54;
    ((s32 *) &x)[1] = (high & 0x800FFFFF) | (exponent << 20);
    return x * 5.55111512312578270212e-17;
}
