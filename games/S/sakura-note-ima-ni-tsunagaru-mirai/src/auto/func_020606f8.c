/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02060668();                        /* extern */
M2C_UNK func_020606b0();                    /* extern */

void func_020606f8(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        if ((M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0x654) != 0) && (func_02060668(arg0, var_r4) == 0)) {
            func_020606b0(arg0, var_r4);
        }
        var_r4 += 1;
    } while (var_r4 < 4);
}
