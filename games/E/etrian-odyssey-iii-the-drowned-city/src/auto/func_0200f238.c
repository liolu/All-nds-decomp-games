/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0200e418();            /* extern */
s32 func_0200e490();       /* extern */
void *func_0200e5ac();                              /* extern */
s32 func_0200e61c();                /* extern */

s32 func_0200f238(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 var_r0;
    void *temp_r0_2;

    temp_r0 = func_0200e61c(1, 2);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    temp_r0_2                          = func_0200e5ac();
    M2C_FIELD(temp_r0_2, s16 *, 0x150) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x14C) = 0;
    func_0200e418(8, arg0);
    var_r0 = func_0200e490(8, 1, arg1);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
