#include "m2c.h"

s32 func_0209c658();                             /* extern */

void func_02089c34(void *arg0, s32 arg1) {
    u32 temp_r1;

    M2C_FIELD(arg0, s32 *, 0x70) = arg1;
    if (func_0209c658(arg1) != 0) {
        M2C_FIELD(arg0, u32 *, 0x58) = (u32) ((M2C_FIELD(arg0, u32 *, 0x58) & ~7) | 1);
        return;
    }
    temp_r1                      = M2C_FIELD(arg0, u32 *, 0x58);
    M2C_FIELD(arg0, u32 *, 0x58) = (u32) ((temp_r1 & ~7) | ((temp_r1 >> 0x1D) & 7));
}
