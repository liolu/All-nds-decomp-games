/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern s32 data_020f1488;

s32 func_0201be6c(s32 arg0) {
    s32 var_r0;

    var_r0 = arg0;
    if (var_r0 == 0) {
        var_r0 = 1;
    }
    return ((var_r0 - 1) * 0xADA) + (data_020f1488 + 0x4434);
}
