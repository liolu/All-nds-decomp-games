/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b6294();                             /* extern */
M2C_UNK func_020b62ac();                         /* extern */
M2C_UNK func_020ba46c();                         /* extern */

s32 func_020ba42c(s32 arg0, s32 arg1) {
    s32 temp_r5;
    s32 temp_r6;
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    var_r5 = arg0 + 0x1F4;
loop_1:
    if (arg1 == func_020b6294(var_r5)) {
        temp_r5 = arg0 + 0x1F4;
        temp_r6 = var_r4 * 0x54;
        func_020b62ac(temp_r5 + temp_r6);
        func_020ba46c(temp_r5 + temp_r6);
        return 1;
    }
    var_r4 += 1;
    var_r5 += 0x54;
    if (var_r4 >= 5) {
        return 0;
    }
    goto loop_1;
}
