/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02003b90();                        /* extern */
M2C_UNK func_020d6a18();                    /* extern */

u32 func_020d69ec(s32 arg0) {
    u32 var_r4;

    var_r4 = 0;
loop_1:
    if (func_02003b90(arg0, var_r4) == 0) {
        func_020d6a18(arg0, var_r4);
        return var_r4;
    }
    var_r4 += 1;
    if (var_r4 >= 0x17CU) {
        return 0U;
    }
    goto loop_1;
}
