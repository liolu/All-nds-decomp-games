/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_0221059c();        /* extern */
s32 func_ov001_02215b08();                 /* extern */

s32 func_ov001_02210570(void) {
    s32 sp0[2];
    s32 var_r5;

    var_r5 = 2;
loop_1:
    func_ov001_0221059c(var_r5, sp0);
    if (func_ov001_02215b08(sp0) != 0) {
        return var_r5;
    }
    var_r5 += 1;
    if (var_r5 > 3) {
        return 0;
    }
    goto loop_1;
}
