#include "m2c.h"

s32 _s32_div_f();                        /* extern */
s32 func_0204a9bc();                             /* extern */

s32 func_0204b708(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x54) - _s32_div_f(M2C_FIELD(arg0, s32 *, 0x58) * func_0204a9bc(M2C_FIELD(arg0, s32 *, 4)),
                                                     0 - M2C_FIELD(arg0, s32 *, 0x5C));
}
