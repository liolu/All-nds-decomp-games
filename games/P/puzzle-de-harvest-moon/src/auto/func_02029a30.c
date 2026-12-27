/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020090f4();                            /* extern */

void func_02029a30(s32 arg0, s32 arg1) {
    u32 var_r4;

    if (arg1 != 3) {
        return;
    }
    var_r4 = 0;
    do {
        if (M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0x50) != 0) {
            func_020090f4();
        }
        var_r4 += 1;
    } while (var_r4 < 2U);
}
