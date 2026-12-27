#include "m2c.h"

u32 func_020eddc4();                                /* extern */
M2C_UNK func_020f62f8();                /* extern */
M2C_UNK func_020f668c();                            /* extern */
s32 func_020f6acc();                                /* extern */
s32 func_02112870();                                /* extern */

s32 func_020f6b04(void) {
    u32 var_r4;

    func_020f668c();
    if (func_020f6acc() != 0) {
        var_r4 = func_020eddc4();
        if ((var_r4 == 0xFF) || (var_r4 > 0x63U)) {
            var_r4 = 0x63;
        }
        if (func_02112870() == 0xB) {
            func_020f62f8(9, 0xFFFF298C - var_r4);
        } else {
            func_020f62f8(8, 0xFFFF2D10 - var_r4);
        }
        return 1;
    }
    return 0;
}
