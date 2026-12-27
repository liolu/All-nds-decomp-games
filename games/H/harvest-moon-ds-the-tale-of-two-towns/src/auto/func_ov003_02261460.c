/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov003_02260fdc();                /* extern */
s32 func_ov003_02261504(); /* extern */
M2C_UNK func_ov003_02261810();                /* extern */
s32 func_ov003_02263634(); /* extern */

s32 func_ov003_02261460(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r0;
    s32 var_r7;

    var_r7 = 1;
loop_1:
    var_r7 -= 1;
    temp_r0_2 = func_ov003_02263634(M2C_FIELD(arg0, s32 *, 0x6B4), arg1, arg2, 0);
    if ((temp_r0_2 <= 0) && (var_r7 >= 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x80) <= 0)) {
        func_ov003_02261810(arg0);
        temp_r0 = func_ov003_02261504(arg0, 0, 0, 2, 0);
        if (temp_r0 != 0) {
            func_ov003_02260fdc(arg0);
            return temp_r0;
        }
        if (var_r7 < 0) {
            goto block_7;
        }
        goto loop_1;
    }
block_7:
    var_r0 = 3;
    if (temp_r0_2 > 0) {
        var_r0 = 0;
    }
    return var_r0;
}
