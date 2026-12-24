#include "m2c.h"

s32 func_02070e4c(s32, s32, s32, s32);              /* extern */
M2C_UNK func_020716e0(void *);                      /* extern */
s32 func_02093a3c(s32, s32);                        /* extern */
s32 func_02093e3c(s32);                             /* extern */
s32 func_02094cec(s32, s32);                        /* extern */
s32 func_02094d7c(s32, s32);                        /* extern */
s32 func_020997e0(M2C_UNK);                         /* extern */

void func_02071398(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;
    s32 var_r5;

    temp_r0 = func_02093e3c(M2C_FIELD(arg0, s32 *, 0));
    if (temp_r0 == -1) {
        return;
    }
    temp_r0_2 = func_02093a3c(M2C_FIELD(arg0, s32 *, 0), temp_r0);
    if (temp_r0_2 == 0) {
        return;
    }
    func_020716e0(arg0);
    M2C_FIELD(arg0, s32 *, 0x38) = temp_r0;
    M2C_FIELD(arg0, s32 *, 0x44) = arg1;
    M2C_FIELD(arg0, s32 *, 0x50) = temp_r0_2;
    var_r5                       = func_020997e0(0xC);
    if (var_r5 != 0) {
        temp_r4 = func_02094cec(M2C_FIELD(arg0, s32 *, 0x50), 0x102FF);
        var_r5 =
            func_02070e4c(var_r5, M2C_FIELD(arg0, s32 *, 4), temp_r4, func_02094d7c(M2C_FIELD(arg0, s32 *, 0x50), 0x102FF));
    }
    M2C_FIELD(arg0, s32 *, 0x54) = var_r5;
}
