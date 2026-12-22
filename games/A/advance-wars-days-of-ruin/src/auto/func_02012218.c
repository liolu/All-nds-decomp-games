#include "m2c.h"

s32 func_02011034();                /* extern */
M2C_UNK func_020112b4();            /* extern */
s32 func_02011324(); /* extern */
void *func_02011440();                              /* extern */

s32 func_02012218(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;
    s32 var_r0;
    void *temp_r0_2;

    temp_r0 = func_02011034(arg0, arg2);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_020112b4(0, arg1);
    temp_r0_2 = func_02011440();
    var_r0 =
        func_02011324(0, 3, M2C_FIELD(temp_r0_2, s32 *, 0), M2C_FIELD(temp_r0_2, s32 *, 4), M2C_FIELD(temp_r0_2, s32 *, 0x10));
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
