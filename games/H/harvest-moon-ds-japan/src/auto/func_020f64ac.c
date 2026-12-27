/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020f64dc();                                /* extern */
M2C_UNK func_02144c38();                /* extern */

s32 func_020f64ac(s32 arg0, s32 arg1, s32 arg2, M2C_UNK arg3) {
    s32 temp_r0;

    temp_r0 = func_020f64dc();
    func_02144c38(arg3, temp_r0);
    return temp_r0;
}
