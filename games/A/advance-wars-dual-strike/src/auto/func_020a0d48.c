/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020e2b44();       /* extern */

s32 func_020a0d48(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 var_r4;

    var_r4  = func_020e2b44(arg0, arg1, 0);
    temp_r0 = func_020e2b44(arg0, arg1, 1);
    if (var_r4 <= temp_r0) {
        var_r4 = temp_r0;
    }
    return var_r4;
}
