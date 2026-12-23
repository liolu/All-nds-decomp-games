/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020e2618();                                /* extern */
s32 func_021239dc();                                /* extern */
M2C_UNK func_021239f0();                    /* extern */

s32 func_020e2688(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;

    temp_r0 = func_020e2618();
    if (temp_r0 == 0) {
        return 0;
    }
    if (func_021239dc() >= arg3) {
        return 0;
    }
    func_021239f0(arg2, temp_r0);
    return 1;
}
