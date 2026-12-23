/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0210cdd8();                  /* extern */
extern M2C_UNK data_02163074;

M2C_UNK *func_0210ce18(s32 arg0) {
    M2C_UNK *var_r4;
    s32 temp_r0;

    var_r4  = &data_02163074;
    temp_r0 = func_0210cdd8(&data_02163074, arg0);
    if (temp_r0 != 0) {
        var_r4 = temp_r0 + 0xC;
    }
    return var_r4;
}
