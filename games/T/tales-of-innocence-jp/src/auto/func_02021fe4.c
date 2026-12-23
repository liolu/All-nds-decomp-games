/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02021fe4(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x30);
    switch (temp_r0) {                              /* irregular */
        case 0x6:
            return 0;
        case 0x10:
            return 1;
        case 0x17:
            return 2;
        case 0x1D:
            return 3;
        case 0x23:
            return 4;
        case 0x2C:
            return 5;
        case 0x33:
            return 6;
        default:
            return 0xA;
    }
}
