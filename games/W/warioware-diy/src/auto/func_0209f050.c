#include "m2c.h"

M2C_UNK func_0209e060();            /* extern */
s32 func_0209e0d0();                /* extern */
s32 func_0209e260();                /* extern */

s32 func_0209f050(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_0209e260(1, 2);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0209e060(2, arg0);
    var_r0 = func_0209e0d0(2, 0);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
