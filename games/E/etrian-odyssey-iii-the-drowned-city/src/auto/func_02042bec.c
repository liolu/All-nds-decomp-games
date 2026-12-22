/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02042cb4(); /* extern */

s32 func_02042bec(M2C_UNK arg0) {
    s32 var_r4;

    var_r4 = 0;
    if ((func_02042cb4(arg0, arg0, 0, 0, 0xB5) != 0) || (func_02042cb4(arg0, arg0, 0, 0, 0xC4) != 0) ||
        (func_02042cb4(arg0, arg0, 0, 0, 0xAF) != 0) || (func_02042cb4(arg0, arg0, 0, 0, 0xB1) != 0) ||
        (func_02042cb4(arg0, arg0, 0, 0, 0xB3) != 0)) {
        var_r4 = 1;
    }
    return var_r4;
}
