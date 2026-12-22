#include "m2c.h"

M2C_UNK func_02012430();            /* extern */
s32 func_020124a0();                /* extern */
s32 func_02012630();                /* extern */

s32 func_02013420(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_02012630(1, 2);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02012430(2, arg0);
    var_r0 = func_020124a0(2, 0);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
