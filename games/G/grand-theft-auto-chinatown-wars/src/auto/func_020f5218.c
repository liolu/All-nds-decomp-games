/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020f527c();                     /* extern */

s32 func_020f5218(void *arg0) {
    s32 var_r4;

    var_r4 = 0;
loop_1:
    if ((var_r4 < (s32) M2C_FIELD(arg0, u8 *, 0x12)) && (func_020f527c(arg0, var_r4) == 0)) {
        return var_r4;
    }
    var_r4 += 1;
    if (var_r4 >= 4) {
        return 4;
    }
    goto loop_1;
}
