#include "m2c.h"

M2C_UNK func_020112b4();            /* extern */
s32 func_02011324();       /* extern */
void *func_02011440();                              /* extern */
s32 func_020114b4();                /* extern */

s32 func_02012418(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 var_r0;
    void *temp_r0_2;

    temp_r0 = func_020114b4(1, 2);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    temp_r0_2                          = func_02011440();
    M2C_FIELD(temp_r0_2, s16 *, 0x150) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x14C) = 0;
    func_020112b4(8, arg0);
    var_r0 = func_02011324(8, 1, arg1);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
