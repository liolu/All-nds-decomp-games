/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_0213aa80;

void func_020f26fc(void *arg0, u32 arg1) {
    u32 var_r2;

    var_r2 = M2C_FIELD(&data_0213aa80, u32 *, 4);
    if (var_r2 >= arg1) {
        var_r2 = arg1;
    }
    M2C_FIELD(arg0, u32 *, 8) = var_r2;
}
