#include "m2c.h"

s32 func_0207c8ec();                    /* extern */
M2C_UNK func_020a6328();                    /* extern */
M2C_UNK func_020a7e3c();                /* extern */
M2C_UNK func_020d3120();                         /* extern */
M2C_UNK func_020d319c();                    /* extern */
extern s32 *data_027e0058;

void func_020a6738(s32 arg0, s32 arg1) {
    s32 temp_r4;
    s32 var_r1;
    u32 temp_r0;
    u8 temp_r0_2;
    u8 temp_r0_3;

    temp_r4 = (arg0 * 0xE) + (*data_027e0058 + 0x59A4);
    if (arg1 != 0) {
        func_020d319c((arg0 >> 6) + 1, (u32) (M2C_FIELD(temp_r4, u8 *, 0) << 0x1A) >> 0x1A);
        temp_r0 = (u32) (M2C_FIELD(temp_r4, u16 *, 6) << 0x19) >> 0x19;
        if (temp_r0 == 0) {
            var_r1 = 0;
        } else {
            var_r1 = func_0207c8ec(temp_r0 - 1, 0xA) + 1;
        }
        func_020a6328(temp_r4, var_r1);
    } else {
        func_020d3120((arg0 >> 6) + 1);
    }
    temp_r0_2 = M2C_FIELD(temp_r4, u8 *, 0xC);
    if (temp_r0_2 != 0) {
        func_020a6738(temp_r0_2, arg1);
    }
    temp_r0_3 = M2C_FIELD(temp_r4, u8 *, 0xD);
    if (temp_r0_3 != 0) {
        func_020a6738(temp_r0_3, arg1);
    }
    func_020a7e3c(temp_r4, 1);
    M2C_FIELD(temp_r4, u8 *, 0) = (u8) (M2C_FIELD(temp_r4, u8 *, 0) & ~0x3F);
}
