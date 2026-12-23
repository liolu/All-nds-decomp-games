/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_02004c18();                                /* extern */

s32 func_020cff6c(void) {
    u32 temp_r0;

    temp_r0 = func_02004c18();
    switch (temp_r0) {
        case 0:
            return 1;
        case 1:
            return 2;
        case 2:
            return 3;
        case 3:
            return 4;
        case 4:
            return 5;
        default:
            return 1;
    }
}
