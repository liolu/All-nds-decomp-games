/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0212f250();                                /* extern */
M2C_UNK func_0212f28c();                         /* extern */
s32 func_0212f2e4();                             /* extern */
M2C_UNK func_02136d30();               /* extern */

s32 func_ov001_0220093c(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r4;
    s32 var_r5;

    var_r5 = arg0;
    func_0212f28c(1);
    temp_r0 = func_0212f250();
    if (temp_r0 > 0) {
        var_r4 = 0;
        if (temp_r0 > 0) {
        loop_2:
            if (var_r4 < arg1) {
                func_02136d30(func_0212f2e4((u16) var_r4), var_r5, 0xC0);
                var_r4 += 1;
                var_r5 += 0xC0;
                if (var_r4 < temp_r0) {
                    goto loop_2;
                }
            }
        }
    }
    func_0212f28c(0);
    return temp_r0;
}
