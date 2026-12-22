/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0200e418();            /* extern */
s32 func_0200e490();                /* extern */
s32 func_0200e61c();                /* extern */

s32 func_0200f444(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_0200e61c(1, 5);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0200e418(0xB, arg0);
    var_r0 = func_0200e490(0xB, 0);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
