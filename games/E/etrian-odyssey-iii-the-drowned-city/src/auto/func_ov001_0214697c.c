/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202b6e4();                            /* extern */
extern s32 data_ov001_0215b560;

s32 func_ov001_0214697c(void) {
    s32 var_r5;

    var_r5 = 0;
    if (data_ov001_0215b560 != 0) {
        func_0202b6e4();
        data_ov001_0215b560 = 0;
        var_r5              = 1;
    }
    return var_r5;
}
