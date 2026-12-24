/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov153_0223b248(s32 arg0, s32 arg1) {
    s32 var_r0;
    u32 temp_r1;

    temp_r1 = arg1 - 0x14;
    var_r0  = 0;
    switch (temp_r1) {
        case 4:
            return 0xE;
        case 0:
            return 0x15;
        case 1:
            return 0x12;
        case 3:
            return 0xF;
        case 2:
            return 0x11;
        case 5:
            var_r0 = 0x14;
        /* fallthrough */
        default:
            return var_r0;
    }
}
