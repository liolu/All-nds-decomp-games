/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020850d0();                     /* extern */
M2C_UNK func_020b433c();                /* extern */
s32 func_020b439c();                    /* extern */

s32 func_020b4214(s32 arg0, s32 arg1) {
    s32 var_r5;

    var_r5 = arg0;
    if (var_r5 == 0xB5) {
        var_r5 = 0xC4;
    }
    if (var_r5 == 0xC4) {
        func_020850d0(0x10C);
        goto block_6;
    }
    if (arg1 & 1) {
        return 0;
    }
block_6:
    if (func_020b439c(var_r5, 1) != 0) {
        return 0;
    }
    func_020b433c(var_r5, 8);
    return 1;
}
