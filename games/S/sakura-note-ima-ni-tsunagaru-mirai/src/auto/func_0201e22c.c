/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s64 _u32_div_f(s32 arg0, s32 arg1);

u16 func_0201e22c(void *arg0, s32 arg1) {
    s64 r;

    r = _u32_div_f(arg1 + 1, *(s32 *) ((u8 *) arg0 + 4));
    return (u16) ((u64) r >> 32);
}
