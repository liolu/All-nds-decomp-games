/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0201eb2c(s32 arg0, s32 arg1) {
    u32 temp_r0;

    temp_r0 = arg1 - 4;
    switch (temp_r0) {
        case 0:
            return 3;
        case 1:
            return 1;
        case 2:
            return 0;
        case 3:
            return 4;
        case 4:
            return 2;
        default:
            return 3;
    }
}
