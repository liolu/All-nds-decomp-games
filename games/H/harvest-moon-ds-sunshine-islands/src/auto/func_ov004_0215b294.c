#include "m2c.h"

s32 func_ov004_0215b2c4();                          /* extern */

s32 func_ov004_0215b294(void *arg0) {
    s32 var_r4;

    var_r4 = 0;
    if (func_ov004_0215b2c4() != 0) {
        var_r4                       = 1;
        M2C_FIELD(arg0, s32 *, 0xA4) = (s32) (M2C_FIELD(arg0, s32 *, 0xA4) + 1);
    }
    return var_r4;
}
