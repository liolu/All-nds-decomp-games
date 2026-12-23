/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02137518(void *arg0) {
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0x10F0);
    switch (temp_r0) {
        case 2:
        case 3:
            return 1;
        default:
        case 0:
        case 1:
        case 4:
        case 5:
        case 6:
            return 0;
    }
}
