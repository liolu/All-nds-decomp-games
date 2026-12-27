#include "m2c.h"

s32 func_02044e98();                             /* extern */
s32 func_02044ea8();                             /* extern */
M2C_UNK func_02044eb0();                    /* extern */
s32 func_02044eb8();                             /* extern */
M2C_UNK func_02044ec0();                    /* extern */

void func_02044c8c(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r5;

    var_r5  = func_02044ea8(M2C_FIELD(arg0, s32 *, 8));
    temp_r4 = func_02044e98(arg1);
    if (var_r5 != 0) {
    loop_1:
        if (func_02044e98(var_r5) <= temp_r4) {
            temp_r0 = func_02044eb8(var_r5);
            func_02044ec0(arg1, temp_r0);
            func_02044eb0(arg1, var_r5);
            func_02044ec0(var_r5, arg1);
            func_02044eb0(temp_r0, arg1);
        } else {
            var_r5 = func_02044ea8(var_r5);
            if (var_r5 != 0) {
                goto loop_1;
            }
        }
    }
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + 1);
}
