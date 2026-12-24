#include "m2c.h"

s32 func_0207abe4();    /* extern */
M2C_UNK func_0207adb4();                     /* extern */
extern M2C_UNK data_020f302c;
extern M2C_UNK data_022bb280;

s32 func_020966a8(void) {
    s32 var_r4;

    var_r4 = 1;
    if (func_0207abe4(1, M2C_FIELD(&data_020f302c, s32 *, 4), &data_022bb280, M2C_FIELD(&data_020f302c, s32 *, 0)) == 0) {
        func_0207adb4(2);
        var_r4 = 0;
    }
    return var_r4;
}
