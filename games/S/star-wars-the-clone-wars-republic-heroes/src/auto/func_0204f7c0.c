/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

u32 func_0204d710();                    /* extern */
M2C_UNK func_0204f7fc();     /* extern */

void func_0204f7c0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp8;
    s32 sp4;
    u32 temp_r0;
    u32 var_r4;

    sp4     = arg1;
    sp8     = arg3;
    temp_r0 = func_0204d710(arg0, arg2, (u8) (arg3 + 1));
    var_r4  = 0;
    if (temp_r0 != 0) {
        do {
            func_0204f7fc(arg0, sp4, arg2, sp8, var_r4);
            var_r4 += 1;
        } while (var_r4 < temp_r0);
    }
}
