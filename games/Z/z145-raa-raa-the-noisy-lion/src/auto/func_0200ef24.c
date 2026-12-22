/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0200e764();            /* extern */
s32 func_0200e7dc();                /* extern */
s32 func_0200e968();                /* extern */

s32 func_0200ef24(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_0200e968(1, 7);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0200e764(9, arg0);
    var_r0 = func_0200e7dc(9, 0);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
