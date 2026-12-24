/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov024_0222311c(void *arg0, s32 arg1) {
    u32 var_r2;

    var_r2 = M2C_FIELD(arg0, u32 *, 4) + arg1;
    if (var_r2 >= 0xFFFAU) {
        var_r2 = 0xFFFA;
    }
    M2C_FIELD(arg0, u32 *, 4) = var_r2;
}
