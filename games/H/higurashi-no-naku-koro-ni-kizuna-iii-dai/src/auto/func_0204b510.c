#include "m2c.h"

s32 func_02011dd8();
void func_0204b49c();
void func_0204b510(s8 *arg0, s32 arg1, s32 arg2, s8 *arg3) {
    s32 var_r4;
    s8 *var_r5;
    s8 temp_r0;
    void *temp_r1;

    var_r4 = 0;
    var_r5 = arg3;
    *arg0  = 0;
    if (arg2 != 0) {
        var_r4 = func_02011dd8(arg2);
        if (var_r4 != 0) {
            func_0204b49c(arg0, arg1, arg2, var_r4);
            if ((u32) arg1 >= 2U) {
                temp_r1 = arg0 + var_r4;
                if ((M2C_FIELD(temp_r1, s8 *, -1) != 0x2F) && ((u32) var_r4 <= (u32) (arg1 - 2))) {
                    *(s8 *) ((s8 *) arg0 + var_r4) = 0x2F;
                    M2C_FIELD(temp_r1, s8 *, 1)    = 0;
                    var_r4 += 1;
                }
            }
        }
    }
    if ((u32) arg1 < (u32) var_r4) {
        return;
    }
    if (var_r5 == 0) {
        return;
    }
    if ((var_r4 != 0) && (M2C_FIELD((arg0 + var_r4), s8 *, -1) == 0x2F) && (*var_r5 != 0)) {
    loop_13:
        temp_r0 = *var_r5;
        if ((temp_r0 != 0x2F) && (temp_r0 != 0x5C)) {

        } else {
            var_r5 += 1;
            if (*var_r5 != 0) {
                goto loop_13;
            }
        }
    }
    if (*var_r5 == 0) {
        return;
    }
    func_0204b49c(arg0 + var_r4, arg1 - var_r4, var_r5, func_02011dd8(var_r5));
}
