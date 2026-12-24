#include "m2c.h"

u32 func_0200e0d0(M2C_UNK, s32);                    /* extern */
M2C_UNK func_02098e1c(M2C_UNK, s32, s32);           /* extern */

void func_0200af60(M2C_UNK arg0, M2C_UNK arg1) {
    s32 var_r2;
    s32 var_r4;
    u32 temp_r0;
    u32 temp_r0_2;

    temp_r0   = func_0200e0d0(arg1, 0xB0CAD4EF);
    var_r4    = (s32) (temp_r0 + (temp_r0 >> 0x1F)) >> 1;
    temp_r0_2 = func_0200e0d0(arg1, 0xB1DD53BD);
    var_r2    = (s32) (temp_r0_2 + (temp_r0_2 >> 0x1F)) >> 1;
    if (var_r4 == 0) {
        var_r4 = 8;
    }
    if (var_r2 == 0) {
        var_r2 = 0x10;
    }
    func_02098e1c(arg0, var_r4 << 0xC, var_r2 << 0xC);
}
