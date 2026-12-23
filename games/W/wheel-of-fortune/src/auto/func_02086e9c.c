/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_02086e9c(void *arg0, u32 arg1) {
    u32 var_r1;

    var_r1 = arg1;
    if (var_r1 > 0x77359400U) {
        var_r1 = 0x77359400;
    }
    M2C_FIELD(arg0, u32 *, 0x20) = var_r1;
}
