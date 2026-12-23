/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020518f4(void *arg0) {
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r3;
    s32 var_r3;
    s32 var_r4;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r2 == 0) {
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 4);
        var_r4                      = M2C_FIELD(arg0, s32 *, 0x14);
        temp_r3                     = M2C_FIELD(arg0, s32 *, 8);
        temp_r2_2                   = M2C_FIELD(arg0, s32 *, 0x10);
        if ((s32) (var_r4 - temp_r3) > temp_r2_2) {
            var_r4 = temp_r2_2 + temp_r3;
        }
        M2C_FIELD(arg0, s32 *, 0x10) = var_r4;
        return 1;
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x10);
    var_r3  = temp_r2 - temp_r1;
    if (temp_r1 >= temp_r2) {
        var_r3 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xC) = var_r3;
    return 0;
}
