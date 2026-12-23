/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02097758();          /* extern */

s32 func_0209ce00(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_02097758(arg0, 3, var_r4, M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0x1A4));
        var_r4 += 1;
    } while (var_r4 < 6);
    return 1;
}
