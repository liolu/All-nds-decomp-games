#include "m2c.h"

s32 func_01ffeb88();         /* extern */
s32 func_0202d1dc();                                /* extern */
s32 func_0202d1e4();               /* extern */
extern M2C_UNK data_020af480;

s32 func_0202d25c(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r5;

    temp_r0 = func_0202d1dc();
    var_r5  = func_01ffeb88(&data_020af480, temp_r0, -0x20);
    if (temp_r0 != func_0202d1e4(arg0, var_r5, temp_r0)) {
        var_r5 = 0;
    }
    return var_r5;
}
