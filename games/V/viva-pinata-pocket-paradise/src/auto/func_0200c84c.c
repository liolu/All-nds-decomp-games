/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200c84c(s32 arg0) {
    u32 temp_r0;

    temp_r0 = arg0 - 0x19;
    switch (temp_r0) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
            return 1;
        default:
            return 0;
    }
}
