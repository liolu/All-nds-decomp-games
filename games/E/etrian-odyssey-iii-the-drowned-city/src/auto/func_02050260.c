/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0204a7a0();                 /* extern */
s32 func_0206ad10();    /* extern */

s32 func_02050260(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 var_r4;

    var_r4 = func_0206ad10(arg0 + 0x624, M2C_FIELD(arg0, u8 *, 0x620), arg1, arg2);
    if (func_0204a7a0(arg0 + 8, 0x400) != 0) {
        var_r4 = 0;
    } else if (func_0204a7a0(arg0 + 0xC, 0x04000000) != 0) {
        var_r4 *= 2;
    }
    return var_r4;
}
