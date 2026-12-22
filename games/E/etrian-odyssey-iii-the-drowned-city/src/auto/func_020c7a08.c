/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020c795c();                /* extern */
s32 func_020c79cc();                    /* extern */

void func_020c7a08(void) {
    s16 var_r6;

    var_r6 = 0x880;
    do {
        if (func_020c79cc(var_r6, 4) == 1) {
            func_020c795c(var_r6, 5);
        }
        var_r6 += 1;
    } while ((s32) var_r6 < 0x8A0);
}
