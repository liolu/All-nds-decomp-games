/* compiler: 2.0/sp2p2  */
/* func_02019ad4 from valkyrie-profile-covenant-of-the-plume/src/auto/func_02019ad4.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned long u32;
typedef double f64;
f64 func_02017ffc(f64 x) {
    int i0;
    int i1;
    int j0;
    u32 i;
    u32 j;

    i0 = ((int *) &x)[1];
    i1 = ((int *) &x)[0];
    j0 = ((i0 >> 20) & 0x7FF) - 0x3FF;
    if (j0 < 20) {
        if (j0 < 0) {
            if (1.0e300 + x > 0.0) {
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
            if (1.0e300 + x > 0.0) {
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
        i = (u32) 0xFFFFFFFF >> (j0 - 20);
        if ((i1 & i) == 0) {
            return x;
        }
        if (1.0e300 + x > 0.0) {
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
