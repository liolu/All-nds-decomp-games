/* compiler: dsi/1.1 -O4,s */
#include "m2c.h"

s32 func_020342ac();                         /* extern */
M2C_UNK func_0204cea0(); /* extern */

void func_0204366c(s32 arg0, M2C_UNK arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 temp_r0;

    temp_r0 = func_020342ac(0x14C);
    if (temp_r0 != 0) {
        func_0204cea0(temp_r0, 0, 0, arg1, arg2, arg3, arg4, arg5, arg6);
    }
}
