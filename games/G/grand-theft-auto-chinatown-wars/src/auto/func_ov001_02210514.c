/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_0221059c();        /* extern */
s32 func_ov001_02215b68();                 /* extern */
s32 func_ov001_02215bc8();                 /* extern */

s32 func_ov001_02210514(void) {
    s32 sp0[2];
    s32 var_r5;

    func_ov001_0221059c(1, sp0);
    if (func_ov001_02215bc8(sp0) != 0) {
        return 1;
    }
    var_r5 = 2;
loop_3:
    func_ov001_0221059c(var_r5, sp0);
    if (func_ov001_02215bc8(sp0) != 0) {
        return var_r5;
    }
    var_r5 += 1;
    if (var_r5 > 3) {
        func_ov001_0221059c(4, sp0);
        if (func_ov001_02215b68(sp0) != 0) {
            return 4;
        }
        return 0;
    }
    goto loop_3;
}
