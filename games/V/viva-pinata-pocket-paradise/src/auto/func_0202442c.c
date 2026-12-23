/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200db10();                                /* extern */

s32 func_0202442c(void) {
    s32 temp_r0;

    temp_r0 = func_0200db10();
    if ((temp_r0 < 0x3840) || (temp_r0 > 0x13560)) {
        return 1;
    }
    return 0;
}
