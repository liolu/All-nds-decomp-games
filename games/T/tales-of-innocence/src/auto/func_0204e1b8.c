/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0204e178();                  /* extern */
extern M2C_UNK data_0210e464;

M2C_UNK *func_0204e1b8(s32 arg0) {
    M2C_UNK *var_r4;
    s32 temp_r0;

    var_r4  = &data_0210e464;
    temp_r0 = func_0204e178(&data_0210e464, arg0);
    if (temp_r0 != 0) {
        var_r4 = temp_r0 + 0xC;
    }
    return var_r4;
}
