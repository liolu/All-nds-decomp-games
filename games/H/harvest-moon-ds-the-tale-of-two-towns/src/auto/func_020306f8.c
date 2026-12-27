/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02030824(); /* extern */

s32 func_020306f8(M2C_UNK arg0, M2C_UNK arg1) {
    s32 var_r5;

    var_r5 = 1;
    if (func_02030824(arg0, 0xFF, arg1, 1, 0) != 0) {
        var_r5 = 0;
    }
    return var_r5;
}
