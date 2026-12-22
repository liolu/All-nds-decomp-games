/* compiler: 1.2/base */
#include "m2c.h"

void *func_0200d000();              /* extern */

void func_0200c494(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    s32 var_r3;
    u8 temp_r2;
    void *temp_r0;
    void *temp_r1;

    temp_r0 = func_0200d000(arg1, arg2);
    temp_r1 = M2C_FIELD(arg0, void **, 0x2C);
    temp_r2 = M2C_FIELD(temp_r1, u8 *, 0x11);
    if ((u32) temp_r2 <= 0xFU) {
        var_r3 = 1 << temp_r2;
    } else {
        var_r3 = ((1 << M2C_FIELD(temp_r1, u8 *, 0x12)) - 1) << (M2C_FIELD(temp_r1, u8 *, 0x10) + 0x10);
    }
    if (arg3 != 0) {
        M2C_FIELD(temp_r0, s32 *, 4) = (s32) (M2C_FIELD(temp_r0, s32 *, 4) | var_r3);
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 4) = (s32) (M2C_FIELD(temp_r0, s32 *, 4) & ~var_r3);
}
