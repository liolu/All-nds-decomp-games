#include "m2c.h"

s32 func_02003670();                                /* extern */
M2C_UNK func_0200368c();                /* extern */
s32 func_020f48c8();                                /* extern */

s32 func_020f4974(s32 arg0, s32 arg1, M2C_UNK arg2, s32 arg3) {
    s32 temp_r0;

    temp_r0 = func_020f48c8();
    if (temp_r0 == 0) {
        return 0;
    }
    if (func_02003670() >= arg3) {
        return 0;
    }
    func_0200368c(arg2, temp_r0);
    return 1;
}
