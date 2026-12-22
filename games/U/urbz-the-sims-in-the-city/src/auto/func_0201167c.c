/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0207a184();                /* extern */

void func_0201167c(void *arg0, u32 arg1) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = func_0207a184(1, 0x19);
    temp_r0 = func_0207a184(1, 0x19);
    if (arg1 < 2U) {
        M2C_FIELD(arg0, s32 *, 0x38) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) + (temp_r5 << 0x10));
        M2C_FIELD(arg0, s32 *, 0x3C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + (temp_r0 << 0x10));
        return;
    }
    if (arg1 < 4U) {
        M2C_FIELD(arg0, s32 *, 0x38) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) + (temp_r5 << 0x10));
        M2C_FIELD(arg0, s32 *, 0x3C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) - (temp_r0 << 0x10));
        return;
    }
    if (arg1 < 6U) {
        M2C_FIELD(arg0, s32 *, 0x38) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) - (temp_r5 << 0x10));
        M2C_FIELD(arg0, s32 *, 0x3C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) - (temp_r0 << 0x10));
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) - (temp_r5 << 0x10));
    M2C_FIELD(arg0, s32 *, 0x3C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + (temp_r0 << 0x10));
}
