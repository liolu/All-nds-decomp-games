/* compiler: 2.0/base */
#include "m2c.h"

s32 func_02061cc0();                /* extern */
s32 func_02061d80();                         /* extern */

void func_0207420c(s32 arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 var_r4;

    var_r4 = func_02061cc0(arg2, arg3);
    if (func_02061d80(0x32) != 0) {
        var_r4 *= -1;
    }
    M2C_FIELD(arg1, s32 *, 4) = (s32) (M2C_FIELD(arg1, s32 *, 4) + (var_r4 << 0xC));
}
