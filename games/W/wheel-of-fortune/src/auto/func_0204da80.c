/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_0204da80(void *arg0, u32 arg1) {
    u32 temp_r2;
    u32 var_r1;

    var_r1                       = arg1;
    M2C_FIELD(arg0, s32 *, 0x18) = 2;
    temp_r2                      = M2C_FIELD(arg0, u32 *, 0x20);
    if ((temp_r2 != 0) && (var_r1 >= temp_r2)) {
        var_r1 = temp_r2;
    }
    M2C_FIELD(arg0, u32 *, 0x1C) = var_r1;
}
