/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ffba00();                                /* extern */
M2C_UNK func_02077d28();  /* extern */

void func_02071ba0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_r0;
    s32 temp_r2;
    s32 var_r4;

    var_r4 = arg2;
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        temp_r0 = func_01ffba00();
        if (var_r4 == 0) {
            var_r4 = 1;
        }
        temp_r2 = var_r4 * 2;
        func_02077d28(temp_r0 + temp_r2, arg1 + temp_r2, arg0 + 0x20 + temp_r2, arg4, arg3 - var_r4);
        M2C_FIELD(arg0, s8 *, 0x220) = 1;
    }
}
