#include "m2c.h"

u32 func_02069ed4();                             /* extern */
s32 func_02069ee4();                             /* extern */
M2C_UNK func_02069eec();                    /* extern */
s32 func_02069ef4();                             /* extern */
M2C_UNK func_02069efc();                    /* extern */

void func_02069cdc(void *arg0, s32 arg1) {
    s32 var_r6;
    u32 temp_r5;

    var_r6 = func_02069ef4(M2C_FIELD(arg0, s32 *, 4));
    if (func_02069ed4() <= 0xFFFFU) {
    loop_1:
        temp_r5 = func_02069ed4(var_r6);
        if (temp_r5 >= func_02069ed4(arg1)) {
            func_02069efc(arg1, var_r6);
            func_02069eec(arg1, func_02069ee4(var_r6));
            func_02069eec(var_r6, arg1);
            func_02069efc(func_02069ee4(arg1), arg1);
        } else {
            var_r6 = func_02069ef4(var_r6);
            if (func_02069ed4() <= 0xFFFFU) {
                goto loop_1;
            }
        }
    }
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + 1);
}
