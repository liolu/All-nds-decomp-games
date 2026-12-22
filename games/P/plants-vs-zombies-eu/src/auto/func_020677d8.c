/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0205934c();                /* extern */
s32 func_020677ac();                /* extern */
s32 func_0207a938_unk();            /* extern */

s32 func_020677d8(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 var_r4;

    var_r4 = func_0207a938_unk(arg1, arg2);
    if (func_020677ac(arg0, arg1) != 0) {
        var_r4 += func_0205934c(arg0, arg1) * 0x32;
    }
    return var_r4;
}
