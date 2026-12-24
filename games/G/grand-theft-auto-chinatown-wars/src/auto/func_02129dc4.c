/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0212902c();                            /* extern */
M2C_UNK func_02129048();               /* extern */
M2C_UNK func_02129088();                            /* extern */
M2C_UNK func_021290a8();                            /* extern */
s32 func_02129aac();                                /* extern */
s32 func_02129ba8();                        /* extern */

s32 func_02129dc4(void) {
    s32 temp_r0;
    s32 var_r5;

    func_02129088();
    func_0212902c();
    func_02129048(0x44, 0x43, -1);
    var_r5 = 0;
loop_1:
    temp_r0 = func_02129ba8(func_02129aac(), var_r5);
    if (temp_r0 != 1) {
        var_r5 += 1;
        if (var_r5 < 4) {
            goto loop_1;
        }
    }
    func_021290a8();
    if (temp_r0 == 1) {
        return 1;
    }
    return 0;
}
