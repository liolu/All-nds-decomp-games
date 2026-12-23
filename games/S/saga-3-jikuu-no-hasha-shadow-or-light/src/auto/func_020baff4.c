/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

extern M2C_UNK data_021291cc;

void func_020baff4(void *arg0, s32 arg1) {
    s8 var_r2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021291cc;
    var_r2                         = 1;
    if (arg1 == 0) {
        var_r2 = 0;
    }
    M2C_FIELD(arg0, s8 *, 4)  = var_r2;
    M2C_FIELD(arg0, s32 *, 8) = arg1;
}
