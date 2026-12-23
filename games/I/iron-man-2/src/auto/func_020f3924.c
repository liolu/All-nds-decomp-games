/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020f3924(void *arg0) {
    s32 temp_r2;
    s32 var_r1;

    temp_r2                     = M2C_FIELD(arg0, s32 *, 0);
    var_r1                      = M2C_FIELD(arg0, s32 *, 0xC) + 1;
    M2C_FIELD(arg0, s32 *, 0xC) = var_r1;
    if (var_r1 >= temp_r2) {
        var_r1 = temp_r2;
    }
    M2C_FIELD(arg0, s32 *, 0xC) = var_r1;
}
