#include "m2c.h"

f64 func_020d5d60(f64 x) {
    s32 high     = ((s32 *) &x)[1];
    s32 low      = ((s32 *) &x)[0];
    s32 exponent = ((high >> 20) & 0x7FF) - 0x3FF;
    u32 mask;
    u32 old;

    if (exponent < 20) {
        if (exponent < 0) {
            if (1.0e300 + x > 0.0) {
                if (high >= 0) {
                    high = low = 0;
                } else if (((high & 0x7FFFFFFF) | low) != 0) {
                    high = 0xBFF00000;
                    low  = 0;
                }
            }
        } else {
            mask = 0x000FFFFF >> exponent;
            if (((high & mask) | low) == 0) {
                return x;
            }
            if (1.0e300 + x > 0.0) {
                if (high < 0) {
                    high += 0x00100000 >> exponent;
                }
                high &= ~mask;
                low = 0;
            }
        }
    } else if (exponent > 51) {
        if (exponent == 0x400) {
            return x + x;
        }
        return x;
    } else {
        mask = (u32) 0xFFFFFFFF >> (exponent - 20);
        if ((low & mask) == 0) {
            return x;
        }
        if (1.0e300 + x > 0.0) {
            if (high < 0) {
                if (exponent == 20) {
                    high += 1;
                } else {
                    old = low + (1 << (52 - exponent));
                    if (old < (u32) low) {
                        high += 1;
                    }
                    low = old;
                }
            }
            low &= ~mask;
        }
    }
    ((s32 *) &x)[1] = high;
    ((s32 *) &x)[0] = low;
    return x;
}
