/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0202df20(); /* extern */

s32 func_020911e0(s32 *arg0) {
    s32 var_r9;

    var_r9 = 0;
    if ((func_0202df20(9, 0x38, 0xF0, 0x14, 1, 0) == 1) || (func_0202df20(0x13, 0x4C, 0xC8, 0x14, 1, 0) == 1) ||
        (func_0202df20(0x1D, 0x60, 0xDC, 0x14, 1, 0) == 1) || (func_0202df20(0x27, 0x74, 0xC8, 0x14, 1, 0) == 1) ||
        (func_0202df20(0x1D, 0x88, 0x28, 0x14, 1, 0) == 1) || (func_0202df20(0xD1, 0x88, 0x28, 0x14, 1, 0) == 1)) {
        *arg0  = 2;
        var_r9 = 1;
    } else if (func_0202df20(0xDB, 0x4C, 0x1E, 0x14, 1, 0) == 1) {
        var_r9 = 1;
        *arg0  = 0xD;
    } else if (func_0202df20(0x45, 0x88, 0x8C, 0x14, 1, 0) == 1) {
        var_r9 = 1;
        *arg0  = 0xA;
    } else if (func_0202df20(9, 0x74, 0x1E, 0x14, 1, 0) == 1) {
        var_r9 = 1;
        *arg0  = 0xB;
    } else if (func_0202df20(9, 0x60, 0x14, 0x14, 1, 0) == 1) {
        var_r9 = 1;
        *arg0  = 0xC;
    }
    return var_r9;
}
