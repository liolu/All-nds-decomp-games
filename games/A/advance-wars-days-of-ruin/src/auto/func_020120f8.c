#include "m2c.h"

M2C_UNK func_020112b4();            /* extern */
s32 func_02011324(); /* extern */
void *func_02011440();                              /* extern */
s32 func_020114b4();                /* extern */

s32 func_020120f8(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r0;
    void *temp_r0_2;

    temp_r0 = func_020114b4(1, 0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_020112b4(3, arg0);
    temp_r0_2 = func_02011440();
    var_r0 =
        func_02011324(3, 3, M2C_FIELD(temp_r0_2, s32 *, 0), M2C_FIELD(temp_r0_2, s32 *, 4), M2C_FIELD(temp_r0_2, s32 *, 0x10));
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
