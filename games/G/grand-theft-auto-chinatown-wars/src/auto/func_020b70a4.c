/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b67b0();                             /* extern */
s32 func_020b6fd0();                  /* extern */
extern M2C_UNK data_021ec8b0;

s32 func_020b70a4(s32 arg0, s32 arg1) {
    s32 sp0;
    s32 temp_r4;
    u32 var_r5;

    sp0    = arg0;
    var_r5 = 0;
loop_1:
    temp_r4 = func_020b6fd0(&data_021ec8b0, var_r5);
    if (temp_r4 == func_020b67b0(arg1)) {
        return M2C_FIELD((sp0 + (var_r5 * 4)), s32 *, 0x144);
    }
    var_r5 += 1;
    if (var_r5 >= 6U) {
        return 0;
    }
    goto loop_1;
}
