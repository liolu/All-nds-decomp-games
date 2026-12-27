#include "m2c.h"

s32 func_0202b094();                             /* extern */

s32 func_ov002_02172a08(void *arg0) {
    s32 var_r4;

    var_r4 = 1;
    if ((func_0202b094(M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x38)) != 0) &&
        ((s32) M2C_FIELD(arg0, s32 *, 0x10) > 0)) {
        var_r4 = 0;
    }
    return var_r4;
}
