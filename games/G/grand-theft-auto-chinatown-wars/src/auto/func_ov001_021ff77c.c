/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02126fb0();                                /* extern */
s32 func_ov001_021ffbd0();                          /* extern */

s32 func_ov001_021ff77c(void) {
    s32 var_r0;

    if (func_02126fb0() < 0) {
        return -1;
    }
    if (func_ov001_021ffbd0() != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return 0 - var_r0;
}
