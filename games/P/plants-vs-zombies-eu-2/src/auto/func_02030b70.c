/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02030c94(); /* extern */

s32 func_02030b70(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 var_r5;

    var_r5 = 1;
    if (func_02030c94(arg0, arg1, arg2, 1, 0) != 0) {
        var_r5 = 0;
    }
    return var_r5;
}
