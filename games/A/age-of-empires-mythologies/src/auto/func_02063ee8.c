/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02063ee8(u32 *arg0) {
    u32 temp_r1;

    temp_r1 = *arg0;
    switch (temp_r1) {                              /* irregular */
        case 0xFE344D05:
            return 1;
        case 0xA58D781D:
            return 2;
        case 0x7ECFBA94:
            return 3;
        case 0x88729A3A:
            return 4;
        default:
            return -1;
    }
}
