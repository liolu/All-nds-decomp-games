#include "m2c.h"

s32 func_020511fc();                             /* extern */
M2C_UNK func_0205122c();                         /* extern */
M2C_UNK func_0206a764();                    /* extern */
s32 func_0206a7e0();                             /* extern */
s32 func_0206a800();                                /* extern */
s32 func_020ab40c();                         /* extern */
M2C_UNK func_020ab428();                    /* extern */
M2C_UNK func_020ab540();                /* extern */

s32 func_0206a5b8(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;
    s32 temp_r5;

    temp_r0 = func_0206a800();
    if (temp_r0 == 0) {
        return 0;
    }
    temp_r5   = func_0206a7e0();
    temp_r4   = func_020ab40c();
    temp_r0_2 = func_020511fc(temp_r4 + func_020ab40c(arg2) + 1);
    func_020ab428(temp_r0_2, temp_r5);
    func_020ab540(temp_r0_2, arg2);
    func_0206a764(temp_r0, temp_r0_2);
    func_0205122c(temp_r0_2);
    return func_0206a7e0(temp_r0);
}
