/* compiler: 2.0/sp1p6 -O4,s -thumb */
#include "m2c.h"

M2C_UNK func_020427c8();                         /* extern */
s32 func_02042998();                             /* extern */

void func_02027010(s32 arg0) {
    s32 temp_r4;
    s32 temp_r6;
    s8 var_r5;

    var_r5  = 0;
    temp_r4 = arg0 + 0xD4;
    do {
        temp_r6 = var_r5 * 0x4C;
        if (func_02042998(temp_r4 + temp_r6) != 0) {
            func_020427c8(temp_r4 + temp_r6);
        }
        var_r5 += 1;
    } while ((s32) var_r5 < 0x10);
}
