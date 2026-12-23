/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0202b99c();                    /* extern */
s32 func_02039598();                        /* extern */
s32 func_0206ab28();                             /* extern */

void func_02027d08(s32 arg0) {
    s32 temp_r0;
    s32 var_r1;

    temp_r0 = func_0206ab28(8);
    var_r1  = temp_r0;
    if (var_r1 != 0) {
        var_r1 = func_02039598(temp_r0, arg0);
    }
    func_0202b99c(arg0, var_r1);
}
