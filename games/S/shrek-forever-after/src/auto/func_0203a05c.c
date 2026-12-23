/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020392bc();                        /* extern */
M2C_UNK func_0203994c();         /* extern */

void func_0203a05c(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK sp4;
    M2C_UNK sp0;
    M2C_UNK *var_r1_2;
    s32 temp_r0;
    s32 var_r1;
    s32 var_r7;

    var_r7  = arg2;
    temp_r0 = func_020392bc(arg1, var_r7);
    var_r1  = arg1;
    if (temp_r0 != 0) {
        var_r1 = var_r7;
        var_r7 = arg1;
    }
    func_0203994c(&sp4, var_r1, var_r7);
    if (temp_r0 != 0) {
        M2C_FIELD(&sp0, s16 *, 0) = (s16) M2C_FIELD(&sp0, s16 *, 6);
        M2C_FIELD(&sp0, s16 *, 2) = (s16) M2C_FIELD(&sp0, s16 *, 4);
        var_r1_2                  = &sp0;
    } else {
        var_r1_2 = &sp4;
    }
    M2C_FIELD(arg0, s16 *, 0) = (s16) M2C_FIELD(var_r1_2, s16 *, 0);
    M2C_FIELD(arg0, s16 *, 2) = (s16) M2C_FIELD(var_r1_2, s16 *, 2);
}
