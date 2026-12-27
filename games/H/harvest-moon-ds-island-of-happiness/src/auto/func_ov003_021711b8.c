#include "m2c.h"

s32 func_ov003_021711e8();                          /* extern */

s32 func_ov003_021711b8(void *arg0) {
    s32 var_r4;

    var_r4 = 0;
    if (func_ov003_021711e8() != 0) {
        var_r4                       = 1;
        M2C_FIELD(arg0, s32 *, 0xA0) = (s32) (M2C_FIELD(arg0, s32 *, 0xA0) + 1);
    }
    return var_r4;
}
