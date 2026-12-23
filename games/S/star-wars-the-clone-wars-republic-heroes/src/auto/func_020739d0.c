/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0205c55c();         /* extern */
M2C_UNK func_0206ab7c();                         /* extern */

void func_020739d0(void *arg0, s32 arg1) {
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r3;
    void *temp_r1;
    void *var_r2;

    var_r2 = arg0 + 0x28;
loop_1:
    if (M2C_FIELD(var_r2, s32 *, 4) != arg1) {
        var_r2 += 8;
        goto loop_1;
    }
    temp_r3                      = M2C_FIELD(arg0, s32 *, 0x24) - 1;
    temp_r1                      = arg0 + 0x28;
    temp_r2                      = var_r2 - temp_r1;
    M2C_FIELD(arg0, s32 *, 0x24) = temp_r3;
    temp_r2_2                    = (s32) (temp_r2 + ((u32) (temp_r2 >> 2) >> 0x1D)) >> 3;
    func_0205c55c(temp_r1 + (temp_r2_2 * 8), temp_r1 + ((temp_r2_2 + 1) * 8), (temp_r3 - temp_r2_2) * 8);
    func_0206ab7c(arg1);
}
