/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02068eac();                            /* extern */
M2C_UNK func_02069100();                            /* extern */
u32 func_0207ff2c();                                /* extern */

void func_02068e7c(void) {
    u32 temp_r0;

    temp_r0 = func_0207ff2c();
    switch (temp_r0) {
        case 3:
        case 4:
            func_02068eac();
            return;
        case 5:
            func_02069100();
        /* fallthrough */
        default:
        case 0:
        case 1:
        case 2:
        case 6:
            return;
    }
}
