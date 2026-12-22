/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0202e130();                       /* extern */
extern M2C_UNK data_020e724c;
extern M2C_UNK data_020e7274;
extern M2C_UNK data_020e7298;
extern M2C_UNK data_0211878c;

s32 func_02061f30(void) {
    s32 var_r0;

    var_r0 = 0;
    if (M2C_FIELD(&data_0211878c, s32 *, 8) == 0) {
        M2C_FIELD(&data_0211878c, s32 *, 8) = func_0202e130(&data_020e724c);
        var_r0                              = 1;
    }
    if (M2C_FIELD(&data_0211878c, s32 *, 4) == 0) {
        M2C_FIELD(&data_0211878c, s32 *, 4) = func_0202e130(&data_020e7274);
        var_r0                              = 1;
    }
    if (M2C_FIELD(&data_0211878c, s32 *, 0) != 0) {
        return var_r0;
    }
    M2C_FIELD(&data_0211878c, s32 *, 0) = func_0202e130(&data_020e7298);
    return 1;
}
