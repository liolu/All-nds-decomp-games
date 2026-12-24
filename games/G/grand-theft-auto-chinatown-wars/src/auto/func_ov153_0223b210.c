/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov153_0223b210(s32 arg0, s32 arg1) {
    s32 var_r0;
    u32 temp_r1;

    temp_r1 = arg1 - 0x14;
    var_r0  = 0;
    switch (temp_r1) {
        case 4:
            return 1;
        case 0:
            return 6;
        case 1:
            return 4;
        case 3:
            return 2;
        case 2:
            return 3;
        case 5:
            var_r0 = 5;
        /* fallthrough */
        default:
            return var_r0;
    }
}
