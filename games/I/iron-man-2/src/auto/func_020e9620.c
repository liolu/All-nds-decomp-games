/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020e9620(void *arg0, s32 arg1) {
    u32 temp_r3;
    u32 var_r4;

    temp_r3 = M2C_FIELD(arg0, u32 *, 0x64);
    var_r4  = temp_r3 + arg1;
    if ((u32) (0x7FFFFFFF - arg1) <= temp_r3) {
        var_r4 = 0x7FFFFFFF;
    }
    M2C_FIELD(arg0, u32 *, 0x64) = var_r4;
}
