/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02004a8c();           /* extern */
s32 func_02051284();                                /* extern */
extern M2C_UNK data_0206096b;

s32 func_02050790(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0;
    s32 temp_r0;
    s32 var_r4;

    var_r4  = arg2;
    temp_r0 = func_02051284();
    if (temp_r0 == 0) {
        return var_r4;
    }
    if (func_02004a8c(temp_r0, &data_0206096b, &sp0) == 1) {
        var_r4 = sp0;
    }
    return var_r4;
}
