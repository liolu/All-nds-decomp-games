/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0201afe0();           /* extern */
u32 func_020bc99c();                    /* extern */
s32 func_020bca00();                             /* extern */

void func_020bcae4(M2C_UNK arg0, u32 arg1, s32 arg2) {
    s32 var_r4;
    u32 temp_r0;
    u32 var_r5;

    var_r4 = arg2;
    var_r5 = arg1;
    if (func_020bca00(var_r4) != 0) {
        var_r4 += 3;
        var_r5 -= 3;
    }
    if (var_r5 == 0) {
        return;
    }
    temp_r0 = func_020bc99c(var_r4, 0x1000);
    if (temp_r0 >= var_r5) {
        return;
    }
    func_0201afe0(arg0, var_r4, temp_r0 + 1);
}
