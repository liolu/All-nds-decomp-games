/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02014438();                                /* extern */
M2C_UNK func_0201444c();                         /* extern */
s32 func_02014464();                                /* extern */
M2C_UNK func_02014478();                         /* extern */
s32 func_02014ff8();                     /* extern */

s32 func_02012a90(s16 arg0, void *arg1, M2C_UNK (*arg2)(), s32 arg3) {
    s32 sp4;
    s32 sp0;
    s32 temp_r0;
    s32 var_r0;

    if (arg3 != 0) {
        var_r0 = func_02014464();
    } else {
        var_r0 = func_02014438();
    }
    sp0     = var_r0;
    temp_r0 = func_02014ff8(arg0, arg1);
    sp4     = temp_r0;
    if (temp_r0 == 0) {
        if (arg2 != NULL) {
            arg2();
        }
        M2C_FIELD(arg1, s16 *, 4) = arg0;
    }
    if (arg3 != 0) {
        func_02014478(sp0);
    } else {
        func_0201444c(sp0);
    }
    return sp4;
}
