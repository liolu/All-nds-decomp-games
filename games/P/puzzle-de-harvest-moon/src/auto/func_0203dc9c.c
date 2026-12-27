#include "m2c.h"

s32 func_0203cfa8();                             /* extern */
s32 func_0203d264();                         /* extern */
M2C_UNK func_0203d28c();            /* extern */
s32 func_02043588();                                /* extern */
M2C_UNK func_0204359c();                         /* extern */

void func_0203dc9c(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r4;
    s32 temp_r5;

    if (arg1 == 0) {
        return;
    }
    temp_r5 = func_02043588();
    temp_r4 = func_0203cfa8(arg1);
    if (arg0 == func_0203d264(arg2)) {
        func_0203d28c(arg2, 0);
    }
    func_0203cfa8(temp_r4);
    func_0204359c(temp_r5);
}
