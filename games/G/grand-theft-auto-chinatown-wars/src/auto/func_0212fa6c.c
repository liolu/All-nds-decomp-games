/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0212fa2c();                  /* extern */
extern M2C_UNK data_021f53d4;

M2C_UNK *func_0212fa6c(s32 arg0) {
    M2C_UNK *var_r4;
    s32 temp_r0;

    var_r4  = &data_021f53d4;
    temp_r0 = func_0212fa2c(&data_021f53d4, arg0);
    if (temp_r0 != 0) {
        var_r4 = temp_r0 + 0xC;
    }
    return var_r4;
}
