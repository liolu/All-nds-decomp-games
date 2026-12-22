#include "m2c.h"

s32 func_02033628(); /* extern */
s32 func_02033c6c();                                /* extern */

s32 func_020332e4(s32 arg0, void *arg1, M2C_UNK arg2, s32 arg3) {
    s32 var_r1;
    u16 *temp_r0;

    if (func_02033c6c() != 0) {
        return func_02033628(arg0, arg1, arg0 + 0xC, arg2, arg3);
    }
    temp_r0 = M2C_FIELD(arg1, u16 **, 4);
    var_r1  = 1;
    if ((temp_r0 != NULL) && (*temp_r0 != 0)) {
        var_r1 = 0;
    }
    if (var_r1 != 0) {
        return 1;
    }
    return func_02033628(arg0, arg1, arg1 + 4, arg2, arg3);
}
