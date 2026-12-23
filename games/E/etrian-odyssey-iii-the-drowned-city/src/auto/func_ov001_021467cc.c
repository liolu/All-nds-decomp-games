/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202b6e4();                            /* extern */
extern M2C_UNK data_ov001_0215b560;

s32 func_ov001_021467cc(void) {
    s32 var_r5;

    var_r5 = 0;
    if (M2C_FIELD(&data_ov001_0215b560, s32 *, 8) != 0) {
        func_0202b6e4();
        M2C_FIELD(&data_ov001_0215b560, s32 *, 8) = 0;
        var_r5                                    = 1;
    }
    return var_r5;
}
