/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02006a5c();                                /* extern */
s32 func_ov000_021f6cc0(); /* extern */

s32 func_02018fd0(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 var_r4;

    var_r4  = func_02006a5c();
    temp_r0 = func_ov000_021f6cc0(arg0, arg1, -1);
    if ((temp_r0 > var_r4) || (var_r4 == 0)) {
        var_r4 = temp_r0;
    }
    return var_r4;
}
