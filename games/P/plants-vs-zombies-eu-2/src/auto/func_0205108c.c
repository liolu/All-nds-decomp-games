/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_01ff9220();                             /* extern */
s32 func_01ffa308();                        /* extern */
M2C_UNK func_0204fd4c();                            /* extern */
M2C_UNK func_02050f9c();          /* extern */

void func_0205108c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;

    temp_r4   = func_01ff9220(arg2 - arg0);
    temp_r5   = func_01ffa308(temp_r4, func_01ff9220(arg1 - arg0));
    temp_r4_2 = func_01ff9220(arg3);
    func_02050f9c(temp_r5, temp_r4_2, func_01ff9220(arg4), arg5);
    func_0204fd4c();
}
