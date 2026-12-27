/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202b144();                /* extern */

void func_ov002_021b5b78(s32 arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 var_r4;

    var_r4 = 0;
    do {
        temp_r0 = M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 4);
        if (temp_r0 != 0) {
            func_0202b144(temp_r0, arg1);
        }
        var_r4 += 1;
    } while (var_r4 < 3);
}
