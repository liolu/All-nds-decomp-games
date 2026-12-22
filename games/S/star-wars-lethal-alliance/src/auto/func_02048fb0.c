#include "m2c.h"

s32 *func_02083198();                               /* extern */
extern M2C_UNK data_020d0c48;
extern s32 *data_020ec320;

void func_02048fb0(s32 arg0) {
    s32 *var_r0;
    s32 *var_r0_2;

    var_r0 = data_020ec320;
    if (var_r0 == NULL) {
        var_r0 = func_02083198();
    }
    M2C_FIELD(var_r0, s32 *, 4) = arg0;
    var_r0_2                    = data_020ec320;
    if (var_r0_2 == NULL) {
        var_r0_2 = func_02083198();
    }
    *var_r0_2 = *((M2C_UNK *) ((s8 *) &data_020d0c48 + (arg0 * 4)));
}
