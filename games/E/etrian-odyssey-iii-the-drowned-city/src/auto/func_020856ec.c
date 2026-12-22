/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02031844();                    /* extern */
M2C_UNK func_02086524();                            /* extern */

s32 func_020856ec(void) {
    s32 var_r5;

    func_02086524();
    var_r5 = 0xA6;
loop_1:
    if (func_02031844(7, var_r5) != 0) {
        return 0;
    }
    var_r5 += 1;
    if (var_r5 > 0xD4) {
        return 1;
    }
    goto loop_1;
}
