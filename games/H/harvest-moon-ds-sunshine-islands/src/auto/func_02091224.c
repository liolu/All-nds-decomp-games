#include "m2c.h"

s32 func_02070f2c();                             /* extern */
M2C_UNK func_020916cc(); /* extern */
extern s32 data_020f57c0;

void func_02091224(M2C_UNK arg0, s32 *arg1, s32 *arg2, s32 arg3) {
    s32 temp_r0;
    s32 var_r4;

    var_r4 = arg3;
    if ((var_r4 == 0) && ((*arg1 != 0) || (temp_r0 = *arg2, (temp_r0 < 0)) || (temp_r0 >= 4))) {
        var_r4 = 1;
    }
    func_020916cc(arg0, arg1, arg2, func_02070f2c(data_020f57c0), 1, 4, var_r4);
}
