/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020e4a64();                                /* extern */

s32 func_020a695c(void) {
    s32 temp_r0;

    temp_r0 = func_020e4a64();
    if ((temp_r0 != 0) && (temp_r0 != 1)) {
        return 1;
    }
    return 0;
}
