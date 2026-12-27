/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0204442c();                    /* extern */

void func_ov002_021b13c4(s32 arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 var_r4;
    void *temp_r1;

    var_r4 = 0;
    do {
        temp_r0 = func_0204442c(arg1, var_r4);
        temp_r1 = arg0 + (var_r4 * 4);
        var_r4 += 1;
        M2C_FIELD(temp_r1, s32 *, 0x18) = temp_r0;
    } while (var_r4 < 2);
}
