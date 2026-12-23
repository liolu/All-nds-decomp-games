/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020351d8(void *arg0) {
    u32 temp_r0;

    temp_r0 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **, 0xC), u32 *, 4);
    switch (temp_r0) {
        case 0:
            return 1;
        case 1:
            return 2;
        case 2:
            return 3;
        case 3:
            return 5;
        case 4:
            return 4;
        case 5:
            return 5;
        case 6:
            return 5;
        default:
            return 8;
    }
}
