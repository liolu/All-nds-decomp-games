#include "m2c.h"

s32 func_020516e4(s32);                             /* extern */
s32 func_02068650();                                /* extern */
M2C_UNK func_020694f4();                            /* extern */
M2C_UNK func_0206ad38(s32);                         /* extern */

void *func_02039298(void *arg0) {
    s32 var_r0;
    s32 var_r0_2;

    func_020694f4();
    func_0206ad38(arg0 + 0x290);
    M2C_FIELD(arg0, s32 *, 0x86C) = 0;
    var_r0                        = func_020516e4(0x101B4);
    if (var_r0 != 0) {
        var_r0 = func_02068650();
    }
    M2C_FIELD(arg0, s32 *, 0xA68) = var_r0;
    var_r0_2                      = func_020516e4(0x101B4);
    if (var_r0_2 != 0) {
        var_r0_2 = func_02068650();
    }
    M2C_FIELD(arg0, s32 *, 0xA6C) = var_r0_2;
    return arg0;
}
