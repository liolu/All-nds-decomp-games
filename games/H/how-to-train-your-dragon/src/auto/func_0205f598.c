/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0205f598(void *arg0) {
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0x48);
    switch (temp_r0) {
        case 2:
        case 4:
            return 4;
        case 7:
            return 3;
        case 1:
        case 6:
            return 2;
        case 3:
            return 0;
        default:
            return 0;
    }
}
