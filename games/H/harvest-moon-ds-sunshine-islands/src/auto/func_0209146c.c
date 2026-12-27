#include "m2c.h"

s32 func_02070efc();                             /* extern */
s32 func_02091184();                         /* extern */
M2C_UNK func_020916cc(); /* extern */
extern s32 data_020f57c0;

void func_0209146c(M2C_UNK arg0, s32 *arg1, s32 *arg2, s32 arg3) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;
    s32 temp_r5;
    s32 var_r6;

    var_r6  = arg3;
    temp_r5 = data_020f57c0;
    temp_r4 = func_02091184(5);
    if ((var_r6 == 0) && ((temp_r0 = *arg1, (temp_r0 < 0)) || (temp_r0 >= temp_r4) || (temp_r0_2 = *arg2, (temp_r0_2 < 0)) ||
                          (temp_r0_2 >= 0xC))) {
        var_r6 = 1;
    }
    func_020916cc(arg0, arg1, arg2, func_02070efc(temp_r5), temp_r4, 0xC, var_r6);
}
