#include "m2c.h"

s32 func_ov005_0217b89c(); /* extern */
extern M2C_UNK data_ov005_02181b34;

s32 func_ov005_0217fd84(void *arg0) {
    s32 var_r0;

    var_r0 = func_ov005_0217b89c(M2C_FIELD(arg0, s32 *, 0x14), &data_ov005_02181b34, 0, 0x8);
    if (var_r0 == -2) {
        var_r0 = 0x7;
    }
    return var_r0;
}
