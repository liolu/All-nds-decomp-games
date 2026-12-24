#include "m2c.h"

s32 _s32_div_f();                        /* extern */
s32 func_0204a9bc();                             /* extern */

s32 func_0204b6dc(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x54);
    return temp_r4 - _s32_div_f(temp_r4 * func_0204a9bc(M2C_FIELD(arg0, s32 *, 4)), 0 - M2C_FIELD(arg0, s32 *, 0x5C));
}
