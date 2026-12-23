/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0202418c();                    /* extern */
s32 func_02024218();                        /* extern */

void func_020a7210(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r1;
    s32 var_r1_2;

    temp_r0 = func_02024218(M2C_FIELD(arg0, s32 *, 0xCC) + 8, 0x4C417272);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x1CC) > 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_0202418c(temp_r0, var_r1);
    temp_r0_2 = func_02024218(M2C_FIELD(arg0, s32 *, 0xCC) + 8, 0x52417272);
    if ((u32) (M2C_FIELD(arg0, s32 *, 0x1CC) + 4) <=
        (u32) M2C_FIELD((arg0 + (0xC * M2C_FIELD(arg0, s32 *, 0xD8))), u32 *, 0xE0)) {
        var_r1_2 = 1;
    } else {
        var_r1_2 = 0;
    }
    func_0202418c(temp_r0_2, var_r1_2);
}
