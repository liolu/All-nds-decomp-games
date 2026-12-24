/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02094400(void *arg0) {
    u32 temp_r0;

    if (M2C_FIELD(arg0, u8 *, 0x9E) == 0) {
        return 0;
    }
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x88);
    switch (temp_r0) {
        case 0:
        case 2:
            return 1;
        case 5:
            return 0;
        default:
        case 1:
        case 3:
        case 4:
        case 6:
        case 7:
        case 8:
            return 0;
    }
}
