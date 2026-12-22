/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0202e130();                       /* extern */
extern M2C_UNK data_020e7c54;
extern M2C_UNK data_020e7c74;
extern M2C_UNK data_021187e8;

s32 func_0206e5b0(void) {
    s32 var_r0;
    s32 var_r5;

    var_r5 = 0;
    var_r0 = M2C_FIELD(&data_021187e8, s32 *, 0x20);
    if (var_r0 == 0) {
        var_r0                                 = func_0202e130(&data_020e7c54);
        M2C_FIELD(&data_021187e8, s32 *, 0x20) = var_r0;
    }
    if ((var_r0 != 0) && (M2C_FIELD(&data_021187e8, s32 *, 0x1C) == 0)) {
        M2C_FIELD(&data_021187e8, s32 *, 0x1C) = func_0202e130(&data_020e7c74);
        var_r5                                 = 1;
    }
    return var_r5;
}
