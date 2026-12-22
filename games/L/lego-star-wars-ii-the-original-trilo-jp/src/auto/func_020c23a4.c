/* compiler: 2.0/base */
#include "m2c.h"

s32 func_020c233c();              /* extern */
extern M2C_UNK data_02112b48;

M2C_UNK *func_020c23a4(M2C_UNK arg0) {
    M2C_UNK *var_r4;
    s32 temp_r0;

    var_r4  = &data_02112b48;
    temp_r0 = func_020c233c(&data_02112b48, arg0);
    if (temp_r0 != 0) {
        var_r4 = temp_r0 + 0xC;
    }
    return var_r4;
}
