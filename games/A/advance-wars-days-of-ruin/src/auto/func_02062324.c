#include "m2c.h"

s32 func_02049810();  /* extern */
M2C_UNK func_02061efc();                      /* extern */
s32 func_020623bc(); /* extern */
M2C_UNK func_020626d4();                      /* extern */

s32 func_02062324(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r7;

    var_r7 = 1;
loop_1:
    var_r7 -= 1;
    temp_r0_2 = func_02049810(M2C_FIELD(arg0, s32 *, 0x4B0), arg1, arg2, 0);
    if ((temp_r0_2 <= 0) && (var_r7 >= 0)) {
        func_020626d4(arg0);
        temp_r0 = func_020623bc(arg0, 0, 0, 2, 0);
        if (temp_r0 != 0) {
            func_02061efc(arg0);
            return temp_r0;
        }
        if (var_r7 < 0) {
            goto block_6;
        }
        goto loop_1;
    }
block_6:
    if (temp_r0_2 <= 0) {
        return 3;
    }
    return 0;
}
