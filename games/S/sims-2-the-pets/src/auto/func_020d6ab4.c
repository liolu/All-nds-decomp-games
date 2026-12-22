/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020d4c7c();                         /* extern */
s32 func_020d4ca4();                         /* extern */
s32 func_020d4cd4();                         /* extern */

s32 func_020d6ab4(s32 arg0, M2C_UNK arg1) {
    s32 var_r4;

    var_r4 = 0;
    if ((func_020d4cd4(arg1) != 0) && (func_020d4ca4(arg1) == 0)) {
        var_r4 = (func_020d4c7c(arg1) * 0x28) + arg0;
    }
    return var_r4;
}
