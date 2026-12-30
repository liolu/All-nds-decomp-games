#include "m2c.h"

s32 func_02082270();              /* extern */
extern M2C_UNK data_0210c074;

s32 func_ov003_021fe054(void) {
    s32 var_r4;

    var_r4 = 0;
    if (func_02082270(&data_0210c074, 0) != 0) {
        var_r4 = 2;
    }
    return var_r4;
}
