#include "m2c.h"

M2C_UNK func_0203988c(M2C_UNK);                     /* extern */
s32 func_02039ef0(s32);                             /* extern */
s32 func_02051fd4(M2C_UNK, s32, s32, M2C_UNK);      /* extern */
s32 func_02062648(M2C_UNK);                         /* extern */

s32 func_02052138(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 var_r7;
    s32 var_r8;

    temp_r0 = func_02062648(arg1);
    if (temp_r0 == 0) {
        return 3;
    }
    func_0203988c(arg1);
    var_r8 = 0;
    var_r7 = 2;
loop_3:
    temp_r0_2 = func_02039ef0(var_r8);
    if (temp_r0_2 != 0xFF) {
        temp_r0_3 = func_02051fd4(arg0, temp_r0_2, temp_r0, arg1);
        if (temp_r0_3 == 0) {
            var_r7 = 0;
        }
        if (temp_r0_3 == 3) {
            var_r7 = 0;
        }
        if (temp_r0_3 == 2) {
            var_r7 = 1;
        }
        if (temp_r0_3 == 5) {
            var_r7 = 3;
        }
        if ((temp_r0_3 != 2) && (temp_r0_3 != 3) && (temp_r0_3 != 4) && (temp_r0_3 != 5)) {
            var_r8 += 1;
            if (var_r8 < 5) {
                goto loop_3;
            }
        }
    }
    return var_r7;
}
