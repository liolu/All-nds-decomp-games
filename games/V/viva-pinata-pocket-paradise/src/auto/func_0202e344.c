/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0202e344(void *arg0, s32 arg1) {
    s32 var_r2;
    s32 var_r3;

    var_r3 = M2C_FIELD(arg0, s32 *, 0x88);
    var_r2 = M2C_FIELD(arg0, s32 *, 0x84);
    if (arg1 <= var_r3) {
        if (arg1 >= var_r2) {
            var_r2 = arg1;
        }
        var_r3 = var_r2;
    }
    M2C_FIELD(arg0, s32 *, 0x8C) = var_r3;
    M2C_FIELD(arg0, s8 *, 0x90)  = 1;
}
