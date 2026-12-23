/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020e4c40();                                /* extern */

s32 func_020d0348(void) {
    s32 temp_r0;

    temp_r0 = func_020e4c40();
    switch (temp_r0) {                              /* irregular */
        case 2:
            return 0;
        case 1:
            return 1;
        default:
        case 0:
            return 0;
    }
}
