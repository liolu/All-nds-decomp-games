#include "m2c.h"
extern u32 func_020300dc(void);
extern s32 func_0203012c(void);
s32 func_02030144(s32 lo, s32 hi) {
    long long n;
    if (lo > hi) {
        s32 t = lo;
        lo    = hi;
        hi    = t;
    } else if (lo == hi) {
        return lo;
    }
    n = (long long) hi - lo + 1;
    if (n < 0x4000) {
        return lo + (n * func_020300dc() >> 16);
    }
    return lo + (n * (u32) func_0203012c() >> 32);
}
