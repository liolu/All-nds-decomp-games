/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201bbb0();                                /* extern */
M2C_UNK func_020850d0();                         /* extern */
s32 func_020afa8c();                             /* extern */
M2C_UNK func_020afab0();                            /* extern */
s32 func_020afbcc();                                /* extern */
s32 func_020afd20();                                /* extern */

s32 func_020afc08(s16 arg0) {
    s32 temp_r4;
    s32 var_r5;

    temp_r4 = func_0201bbb0();
    var_r5  = -1;
    if (func_020afa8c(arg0) == 1) {
        var_r5 = func_020afbcc();
        if (var_r5 != -1) {
            M2C_FIELD((temp_r4 + (var_r5 * 2)), s16 *, 0x2BA0) = arg0;
            func_020afab0();
            if (func_020afd20() == 1) {
                func_020850d0(0x10E);
            }
            return var_r5;
        }
    }
    return var_r5;
}
