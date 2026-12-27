#include "m2c.h"

s32 func_02029168();                         /* extern */
s32 func_0207f7e8(); /* extern */

void func_ov002_021d08d4(s32 arg0, M2C_UNK arg1, s32 arg2) {
    s32 var_r0;

    var_r0 = func_02029168(0x18);
    if (var_r0 != 0) {
        var_r0 = func_0207f7e8(var_r0, arg1, 0xEC, 0x2D, 0x66, 1);
    }
    M2C_FIELD((arg0 + (arg2 * 4)), s32 *, 0x44) = var_r0;
}
