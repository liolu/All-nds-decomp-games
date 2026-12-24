/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b7774();
s32 func_020baae4(void *arg0) {
    s32 temp_r1;
    s32 var_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x30);
    if (temp_r1 > 0) {
        if (temp_r1 < 0x64) {
            var_r1 = 0x32;
        } else if (temp_r1 < 0x1F4) {
            var_r1 = 0x19;
        } else {
            var_r1 = 3;
        }
        if (func_020b7774(0, var_r1) == 0) {
            return 1;
        }
    }
    return 0;
}
