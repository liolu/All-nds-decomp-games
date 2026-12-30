#include "m2c.h"

s32 func_02082d64();              /* extern */
extern M2C_UNK data_0210f110;

s32 func_ov003_02200a94(void) {
    s32 var_r4;

    var_r4 = 0;
    if (func_02082d64(&data_0210f110, 0) != 0) {
        var_r4 = 2;
    }
    return var_r4;
}
