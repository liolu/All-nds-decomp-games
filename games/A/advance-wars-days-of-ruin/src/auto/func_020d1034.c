#include "m2c.h"

s32 func_0207c8ec();                    /* extern */
M2C_UNK func_020a6328();                 /* extern */

void func_020d1034(void *arg0) {
    s16 temp_r0;
    s32 var_r1;
    s32 var_r5;
    u32 temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, s16 *, 0xE);
    if (temp_r0 == 0) {
        var_r5 = 0;
    } else {
        var_r5 = func_0207c8ec(temp_r0 - 1, 0xA) + 1;
    }
    temp_r0_2 = (u32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0), u16 *, 6) << 0x19) >> 0x19;
    if (temp_r0_2 == 0) {
        var_r1 = 0;
    } else {
        var_r1 = func_0207c8ec(temp_r0_2 - 1, 0xA) + 1;
    }
    func_020a6328(M2C_FIELD(arg0, void **, 0), var_r1 - var_r5);
}
