#include "m2c.h"

M2C_UNK func_0209e060();            /* extern */
s32 func_0209e0d0();                /* extern */
s32 func_0209e260();                /* extern */

s32 func_0209f228(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_0209e260(1, 7);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0209e060(9, arg0);
    var_r0 = func_0209e0d0(9, 0);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
