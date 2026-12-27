#include "m2c.h"

M2C_UNK func_0203ed84();                    /* extern */

void func_0200406c(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r1;
    s32 var_r1_2;

    if (M2C_FIELD(arg0, u8 *, 0x193F) == 0) {
        return;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x1914);
    if (temp_r0 < 0) {
        var_r1 = temp_r0 + 0x7FF;
    } else {
        var_r1 = temp_r0 + 0x800;
    }
    func_0203ed84(0x0400006C, var_r1 >> 0xC);
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x1928);
    if (temp_r0_2 < 0) {
        var_r1_2 = temp_r0_2 + 0x7FF;
    } else {
        var_r1_2 = temp_r0_2 + 0x800;
    }
    func_0203ed84(0x0400106C, var_r1_2 >> 0xC);
    M2C_FIELD(arg0, s8 *, 0x193E) = 1;
}
