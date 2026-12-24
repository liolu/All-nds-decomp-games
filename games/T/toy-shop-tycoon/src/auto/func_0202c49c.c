/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

s32 func_0201176c();
s32 func_0201176c();
static inline s32 some(s32 lo, s32 n) {
    return n * func_0201176c() / 0x8000 + lo;
}
static inline s32 range(s32 lo, s32 hi) {
    return (hi - lo + 1) * func_0201176c() / 0x8000 + lo;
}
s32 func_0202c49c(void *arg0) {
    u8 tmp_0;
    s32 temp_r5;

    temp_r5 = M2C_FIELD(arg0, u8 *, 0x1B0) - 1;
    tmp_0   = range(0, M2C_FIELD(arg0, u8 *, 0x1B0) - 1);
    return (tmp_0 * 0x14) + (s32) (arg0 + 0x138);
}
