#include "m2c.h"

s32 func_02034ef8();                                /* extern */
s32 func_02068c34();                                /* extern */
M2C_UNK func_02068c50();                /* extern */

s32 func_02034fa4(s32 arg0, s32 arg1, M2C_UNK arg2, s32 arg3) {
    s32 temp_r0;

    temp_r0 = func_02034ef8();
    if (temp_r0 == 0) {
        return 0;
    }
    if (func_02068c34() >= arg3) {
        return 0;
    }
    func_02068c50(arg2, temp_r0);
    return 1;
}
