/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0205a438();                    /* extern */
s32 func_0206e244();                    /* extern */

s32 func_0205a3d0(s32 arg0, M2C_UNK arg1) {
    s32 var_r5;

    var_r5 = -1;
    if (func_0205a438(func_0206e244(arg0 + 0x624, 0), arg1) != 0) {
        var_r5 = 0;
    }
    if ((var_r5 == -1) && (func_0205a438(func_0206e244(arg0 + 0x624, 1), arg1) != 0)) {
        var_r5 = 1;
    }
    return var_r5;
}
