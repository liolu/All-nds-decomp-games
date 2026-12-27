#include "m2c.h"
extern u8 *data_021c8c5c;
static inline s32 Base(void) {
    return data_021c8c5c[0x8e5c] ? 0x27 : 0x20;
}
void func_02129fa0(s16 *out, u32 x, s32 z) {
    s32 hi = Base() + x / 10;
    x %= 10;
    if (hi == Base() && z == 0) {
        hi = 1;
    }
    out[0] = hi;
    out[1] = x + Base();
}
