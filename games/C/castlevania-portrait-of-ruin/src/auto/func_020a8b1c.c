/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020a78f0();                /* extern */
s32 func_020a7a98();                /* extern */
M2C_UNK func_020a7bc4();            /* extern */

s32 func_020a8b1c(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_020a78f0(1, 7);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_020a7bc4(9, arg0);
    var_r0 = func_020a7a98(9, 0);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
