/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0200669c();                                /* extern */
s32 func_ov000_021f6dc4();          /* extern */

s32 func_02018f44(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 var_r4;

    var_r4  = func_0200669c();
    temp_r0 = func_ov000_021f6dc4(arg0, arg1);
    if ((temp_r0 < 0) && ((temp_r0 < var_r4) || (var_r4 == 0))) {
        var_r4 = temp_r0;
    }
    return var_r4;
}
