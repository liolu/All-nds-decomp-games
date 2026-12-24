/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov011_02224760(s32 arg0, s32 arg1, s32 arg2) {
    u32 temp_r0;

    if (arg2 != 0) {
        return 4;
    }
    temp_r0 = arg1 - 0x4D2;
    switch (temp_r0) {
        case 0:
            return 0;
        case 1:
            return 1;
        case 2:
            return 2;
        case 3:
            return 3;
        default:
            return 0;
    }
}
