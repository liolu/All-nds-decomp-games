/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0200e418();            /* extern */
s32 func_0200e490();                /* extern */
s32 func_0200e5d8();                                /* extern */

s32 func_0200f08c(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_0200e5d8();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0200e418(1, arg0);
    var_r0 = func_0200e490(1, 0);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
