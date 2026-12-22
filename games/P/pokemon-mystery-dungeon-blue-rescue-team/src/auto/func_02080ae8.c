/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0207fa2c();                                /* extern */
s32 func_0207fb2c();                /* extern */
M2C_UNK func_0207fc58();            /* extern */

s32 func_02080ae8(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_0207fa2c();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0207fc58(1, arg0);
    var_r0 = func_0207fb2c(1, 0);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
