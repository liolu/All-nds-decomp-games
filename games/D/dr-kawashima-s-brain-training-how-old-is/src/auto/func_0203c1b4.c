#include "m2c.h"

s32 func_020516e4(s32);                             /* extern */
s32 func_02054038(s32, M2C_UNK);                    /* extern */
s32 func_02068650();                                /* extern */
M2C_UNK func_020694f4(s32);                         /* extern */
M2C_UNK func_0206ad38(s32);                         /* extern */

void *func_0203c1b4(void *arg0) {
    s32 var_r0;
    s32 var_r0_2;

    func_020694f4(arg0 + 0xF8);
    func_0206ad38(arg0 + 0x388);
    var_r0 = func_020516e4(0x101B4);
    if (var_r0 != 0) {
        var_r0 = func_02068650();
    }
    M2C_FIELD(arg0, s32 *, 0x7A8) = var_r0;
    var_r0_2                      = func_020516e4(0x238);
    if (var_r0_2 != 0) {
        var_r0_2 = func_02054038(var_r0_2, 2);
    }
    M2C_FIELD(arg0, s32 *, 0x7AC) = var_r0_2;
    return arg0;
}
