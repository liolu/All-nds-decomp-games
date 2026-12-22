/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02028af8();              /* extern */
extern M2C_UNK data_020fe774;

M2C_UNK *func_02028b60(M2C_UNK arg0) {
    M2C_UNK *var_r4;
    s32 temp_r0;

    var_r4  = &data_020fe774;
    temp_r0 = func_02028af8(&data_020fe774, arg0);
    if (temp_r0 != 0) {
        var_r4 = temp_r0 + 0xC;
    }
    return var_r4;
}
