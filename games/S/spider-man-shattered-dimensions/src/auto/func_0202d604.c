/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0202d5c4();                  /* extern */
extern M2C_UNK data_0215e2d8;

M2C_UNK *func_0202d604(s32 arg0) {
    M2C_UNK *var_r4;
    s32 temp_r0;

    var_r4  = &data_0215e2d8;
    temp_r0 = func_0202d5c4(&data_0215e2d8, arg0);
    if (temp_r0 != 0) {
        var_r4 = temp_r0 + 0xC;
    }
    return var_r4;
}
