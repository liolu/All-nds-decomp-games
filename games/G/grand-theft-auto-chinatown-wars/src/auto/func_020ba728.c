/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020bff14(); /* extern */
extern M2C_UNK data_021ebfe9;

s32 func_020ba728(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp4;
    s32 sp0;
    s32 var_r0;
    s32 var_r4;

    var_r4 = 0;
    sp0    = 0;
loop_1:
    func_020bff14(&data_021ebfe9, var_r4, &sp4, &sp0);
    if ((sp4 == 0) || (sp4 != arg1) || (var_r0 = sp0, (arg2 >= var_r0))) {
        var_r4 += 1;
        if (var_r4 >= 0x63) {
            var_r0 = 0;
        } else {
            goto loop_1;
        }
    }
    return var_r0;
}
