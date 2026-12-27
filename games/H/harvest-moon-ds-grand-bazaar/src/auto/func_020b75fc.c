#include "m2c.h"

M2C_UNK func_020b4c80();            /* extern */
s32 func_020b4cf0();           /* extern */
s32 func_020b4e38();                                /* extern */

s32 func_020b75fc(M2C_UNK arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_020b4e38();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    if ((arg1 != 0) && (arg1 != 1)) {
        return 6;
    }
    func_020b4c80(0x19, arg0);
    var_r0 = func_020b4cf0(0x19, 1, arg1);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
