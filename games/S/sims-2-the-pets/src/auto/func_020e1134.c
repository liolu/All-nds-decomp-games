/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020e1184();                                /* extern */
s32 func_020e119c();                         /* extern */
s32 func_020e11f4();                         /* extern */
s32 func_020e121c();                         /* extern */

u32 func_020e1134(M2C_UNK arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    u32 var_r0;

    temp_r6 = func_020e1184();
    temp_r5 = func_020e119c(arg0);
    temp_r4 = func_020e121c(arg0);
    var_r0  = temp_r6 + (temp_r5 + (temp_r4 + func_020e11f4(arg0)));
    if (var_r0 < 0x400U) {
        var_r0 = 0x400;
    }
    return var_r0;
}
