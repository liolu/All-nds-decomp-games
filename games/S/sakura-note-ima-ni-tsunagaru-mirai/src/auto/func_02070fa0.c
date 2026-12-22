#include "m2c.h"

s32 func_02070ec0();                                /* extern */
s32 func_02070ed0();                /* extern */

s32 func_02070fa0(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r4;
    s32 var_r0;

    temp_r4 = func_02070ec0();
    var_r0  = func_02070ed0(arg0, arg1);
    if (var_r0 >= temp_r4) {
        var_r0 -= 1;
    }
    return var_r0;
}
