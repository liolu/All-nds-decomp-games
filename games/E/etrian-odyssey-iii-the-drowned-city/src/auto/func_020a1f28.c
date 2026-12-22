/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020a1ee0();                         /* extern */
s32 func_020a1f10();                             /* extern */

void func_020a1f28(void) {
    s32 var_r4;

    var_r4 = 0;
    do {
        if (func_020a1f10(var_r4) != 0) {
            func_020a1ee0(var_r4);
        }
        var_r4 += 1;
    } while (var_r4 < 0x80);
}
