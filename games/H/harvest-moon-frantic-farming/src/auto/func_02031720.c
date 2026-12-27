#include "m2c.h"

M2C_UNK func_02030740();            /* extern */
s32 func_020307b0();                /* extern */
s32 func_02030940();                /* extern */

s32 func_02031720(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_02030940(1, 5);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02030740(0xB, arg0);
    var_r0 = func_020307b0(0xB, 0);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
