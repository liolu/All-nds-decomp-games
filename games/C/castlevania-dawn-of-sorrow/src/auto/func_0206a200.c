/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0206956c();                                /* extern */
s32 func_020695f4();                /* extern */
M2C_UNK func_02069748();            /* extern */

s32 func_0206a200(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_0206956c();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02069748(1, arg0);
    var_r0 = func_020695f4(1, 0);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
