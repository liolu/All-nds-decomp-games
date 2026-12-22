/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020694c4();                /* extern */
s32 func_020695f4();                /* extern */
M2C_UNK func_02069748();            /* extern */

s32 func_02069f14(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_020694c4(1, 5);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02069748(0xB, arg0);
    var_r0 = func_020695f4(0xB, 0);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
