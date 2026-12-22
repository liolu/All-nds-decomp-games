/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201bbb0();                                /* extern */
s32 func_020afd3c();                             /* extern */
M2C_UNK func_020afd64();                            /* extern */
s32 func_020afe80();                                /* extern */

s32 func_020afebc(s16 arg0) {
    s32 temp_r4;
    s32 var_r5;

    temp_r4 = func_0201bbb0();
    var_r5  = -1;
    if (func_020afd3c(arg0) == 1) {
        var_r5 = func_020afe80();
        if (var_r5 != -1) {
            M2C_FIELD((temp_r4 + (var_r5 * 2)), s16 *, 0x2C20) = arg0;
            func_020afd64();
            return var_r5;
        }
    }
    return var_r5;
}
