/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0205151c();                  /* extern */
extern M2C_UNK data_020d0a04;

M2C_UNK *func_0205155c(s32 arg0) {
    M2C_UNK *var_r4;
    s32 temp_r0;

    var_r4  = &data_020d0a04;
    temp_r0 = func_0205151c(&data_020d0a04, arg0);
    if (temp_r0 != 0) {
        var_r4 = temp_r0 + 0xC;
    }
    return var_r4;
}
