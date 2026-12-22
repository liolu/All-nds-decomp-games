/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_02073e08();                    /* extern */

void func_020742a4(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r1;
    s32 var_r4;

    var_r4 = -1;
    var_r1 = 0;
loop_1:
    temp_r0 = M2C_FIELD((arg0 + (var_r1 * 4)), s32 *, 4);
    if ((temp_r0 == 0) && (var_r4 < 0)) {
        var_r4 = var_r1;
    }
    if (temp_r0 == arg1) {
        return;
    }
    var_r1 += 1;
    if (var_r1 >= 0xC) {
        if (var_r4 < 0) {
            return;
        }
        func_02073e08(arg0, var_r4);
        M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 4) = arg1;
        return;
    }
    goto loop_1;
}
