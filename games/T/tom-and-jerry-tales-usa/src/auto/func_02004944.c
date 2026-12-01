#include "m2c.h"

s32 func_02004308(s32);
s32 func_02059288(M2C_UNK, s32);

s32 func_02004944(M2C_UNK arg0) {
    s32 var_r4;

    var_r4 = 0;
loop_1:
    if (func_02059288(arg0, func_02004308(var_r4)) == 0) {
        return var_r4;
    }
    var_r4 += 1;
    if (var_r4 >= 0x62) {
        return -1;
    }
    goto loop_1;
}
