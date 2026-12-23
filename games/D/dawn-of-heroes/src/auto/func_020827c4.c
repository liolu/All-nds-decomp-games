/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02081a2c();                            /* extern */
M2C_UNK func_02081a48();               /* extern */
M2C_UNK func_02081a88();                            /* extern */
M2C_UNK func_02081aa8();                            /* extern */
s32 func_020824ac();                                /* extern */
s32 func_020825a8();                        /* extern */

s32 func_020827c4(void) {
    s32 temp_r0;
    s32 var_r5;

    func_02081a88();
    func_02081a2c();
    func_02081a48(0x44, 0x43, -1);
    var_r5 = 0;
loop_1:
    temp_r0 = func_020825a8(func_020824ac(), var_r5);
    if (temp_r0 != 1) {
        var_r5 += 1;
        if (var_r5 < 4) {
            goto loop_1;
        }
    }
    func_02081aa8();
    if (temp_r0 == 1) {
        return 1;
    }
    return 0;
}
