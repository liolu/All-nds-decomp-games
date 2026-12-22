/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0200e418();            /* extern */
s32 func_0200e490();                /* extern */
s32 func_0200e61c();                /* extern */

s32 func_0200f0c8(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_0200e61c(1, 2);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0200e418(2, arg0);
    var_r0 = func_0200e490(2, 0);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
