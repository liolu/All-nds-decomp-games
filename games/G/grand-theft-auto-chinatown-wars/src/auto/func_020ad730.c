/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74c4();
s32 func_020a7410();
s32 func_020ad730(s32 arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s8 var_r1;

    temp_r4 = func_020a74c4(arg0);
    temp_r0 = func_020a7410(arg0);
    if (temp_r0 == 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(temp_r4, s8 *, 0x73) = var_r1;
    return temp_r0;
}
