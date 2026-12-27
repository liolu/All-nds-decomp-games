#include "m2c.h"

s32 func_ov005_0217b89c(); /* extern */
extern M2C_UNK data_ov005_02181acc;

s32 func_ov005_0217e1cc(void *arg0) {
    s32 var_r0;

    var_r0 = func_ov005_0217b89c(M2C_FIELD(arg0, s32 *, 0x134), &data_ov005_02181acc, 0, 0xB);
    if (var_r0 == -2) {
        var_r0 = 0xC;
    }
    return var_r0;
}
