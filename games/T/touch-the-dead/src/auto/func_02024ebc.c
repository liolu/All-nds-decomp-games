/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02001638();                                /* extern */
s32 func_02053510();                                /* extern */
s32 func_020811f0();                                /* extern */

void func_02024ebc(void *arg0) {
    s32 var_r4;

    if ((func_02001638() == 1) || (func_020811f0() != 0)) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x17C) = (s32) ((func_02053510() + 0x640) - (var_r4 * 0x12C));
}
