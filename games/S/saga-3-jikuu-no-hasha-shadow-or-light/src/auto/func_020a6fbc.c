/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0202dbec();                   /* extern */
s32 func_020a6ee8();                                /* extern */

s32 func_020a6fbc(s32 arg0, s32 *arg1) {
    s32 temp_r4;

    temp_r4 = *arg1;
    if ((temp_r4 != func_020a6ee8()) && (func_0202dbec(arg0, 0x2712, temp_r4) != 0)) {
        return 1;
    }
    return 0;
}
