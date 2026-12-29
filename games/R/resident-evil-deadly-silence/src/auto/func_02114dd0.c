/* compiler: 1.2/sp2p3 */
#include "m2c.h"

int func_0211771c(f64 a, f64 b);

f64 func_02114dd0(f64 x) {
    int i0;
    int i1;
    int j0;
    unsigned int i;
    unsigned int j;

    i0 = ((int *) &x)[1];
    i1 = ((int *) &x)[0];
    j0 = ((i0 >> 20) & 0x7FF) - 0x3FF;
    if (j0 < 20) {
        if (j0 < 0) {
            if (func_0211771c(1.0e300 + x, 0.0)) {
                if (i0 >= 0) {
                    i0 = i1 = 0;
                } else if (((i0 & 0x7FFFFFFF) | i1) != 0) {
                    i0 = 0xBFF00000;
                    i1 = 0;
                }
            }
        } else {
            i = 0x000FFFFF >> j0;
            if (((i0 & i) | i1) == 0) {
                return x;
            }
            if (func_0211771c(1.0e300 + x, 0.0)) {
                if (i0 < 0) {
                    i0 += 0x00100000 >> j0;
                }
                i0 &= ~i;
                i1 = 0;
            }
        }
    } else if (j0 > 51) {
        if (j0 == 0x400) {
            return x + x;
        } else {
            return x;
        }
    } else {
        i = 0xFFFFFFFFU >> (j0 - 20);
        if ((i1 & i) == 0) {
            return x;
        }
        if (func_0211771c(1.0e300 + x, 0.0)) {
            if (i0 < 0) {
                if (j0 == 20) {
                    i0 += 1;
                } else {
                    j = i1 + (1 << (52 - j0));
                    if (j < i1) {
                        i0 += 1;
                    }
                    i1 = j;
                }
            }
            i1 &= ~i;
        }
    }
    ((int *) &x)[1] = i0;
    ((int *) &x)[0] = i1;
    return x;
}
