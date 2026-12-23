/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02054fb0();                                /* extern */
M2C_UNK func_02054fc4();                    /* extern */
s32 func_02060c1c();                                /* extern */

s32 func_02060c8c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;

    temp_r0 = func_02060c1c();
    if (temp_r0 == 0) {
        return 0;
    }
    if (func_02054fb0() >= arg3) {
        return 0;
    }
    func_02054fc4(arg2, temp_r0);
    return 1;
}
