#include "m2c.h"
extern u8 *data_021cba20;
static inline s32 Base(void) {
    return data_021cba20[0x8e60] ? 0x27 : 0x20;
}
void func_0212cf30(s16 *out, u32 x, s32 z) {
    s32 hi = Base() + x / 10;
    x %= 10;
    if (hi == Base() && z == 0) {
        hi = 1;
    }
    out[0] = hi;
    out[1] = x + Base();
}
