/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0206d448();                                /* extern */

void func_0207c650(void *arg0) {
    s32 temp_r0;
    s32 var_r4;
    void *var_r5;

    var_r5  = arg0;
    var_r4  = 0;
    temp_r0 = func_0206d448();
    do {
        if ((M2C_FIELD(var_r5, s32 *, 0x118) != 0) && ((u32) (temp_r0 - M2C_FIELD(var_r5, s32 *, 0x120)) > 0xFA0U)) {
            M2C_FIELD(var_r5, s32 *, 0x118) = 0;
        }
        var_r4 += 1;
        var_r5 += 0x10;
    } while (var_r4 < 0xC8);
}
