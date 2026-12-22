#include "m2c.h"

s32 func_02033710();                                /* extern */
s32 func_0204dad0();       /* extern */

s32 func_0203e6ac(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 var_r4;

    var_r4  = func_02033710();
    temp_r0 = func_0204dad0(arg0, arg1, -1);
    if ((temp_r0 > var_r4) || (var_r4 == 0)) {
        var_r4 = temp_r0;
    }
    return var_r4;
}
