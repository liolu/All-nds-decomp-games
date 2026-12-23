/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02029fec();                  /* extern */
extern M2C_UNK data_020ec854;

M2C_UNK *func_0202a02c(s32 arg0) {
    M2C_UNK *var_r4;
    s32 temp_r0;

    var_r4  = &data_020ec854;
    temp_r0 = func_02029fec(&data_020ec854, arg0);
    if (temp_r0 != 0) {
        var_r4 = temp_r0 + 0xC;
    }
    return var_r4;
}
