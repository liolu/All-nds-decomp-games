/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020279dc(); /* extern */

s32 func_020278a0(M2C_UNK arg0, M2C_UNK arg1) {
    s32 var_r5;

    var_r5 = 1;
    if (func_020279dc(arg0, 0xFF, arg1, 1, 0) != 0) {
        var_r5 = 0;
    }
    return var_r5;
}
