#include "m2c.h"

M2C_UNK func_0202b100();               /* extern */
s32 func_02086ad4();                             /* extern */
s32 func_02086ae4();                             /* extern */

s32 func_020885e8(void *arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r5;

    if ((u32) M2C_FIELD(arg0, u8 *, 0x10) < 2U) {
        return 1;
    }
    temp_r5 = func_02086ad4(M2C_FIELD(arg0, s32 *, 4));
    temp_r4 = func_02086ae4(M2C_FIELD(arg0, s32 *, 4));
    temp_r0 = M2C_FIELD(arg0, s32 *, 8);
    if ((u32) M2C_FIELD(arg0, u8 *, 0x10) >= 0xAU) {
        func_0202b100(temp_r0, temp_r5, temp_r4 + 8);
        func_0202b100(M2C_FIELD(arg0, s32 *, 0xC), temp_r5 - 8, temp_r4 + 8);
    } else {
        func_0202b100(temp_r0, temp_r5 - 4, temp_r4 + 8);
    }
    return 1;
}
