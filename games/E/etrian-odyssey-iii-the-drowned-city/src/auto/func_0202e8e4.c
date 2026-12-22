/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern s8 data_020ff610;

void func_0202e8e4(s32 arg0) {
    s32 var_r0;

    var_r0 = arg0;
    if (var_r0 < -0x10) {
        var_r0 = -0x10;
    } else if (var_r0 > 0x10) {
        var_r0 = 0x10;
    }
    data_020ff610 = (s8) var_r0;
}
