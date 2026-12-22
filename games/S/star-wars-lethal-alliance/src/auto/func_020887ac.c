#include "m2c.h"

M2C_UNK func_0207ab28();                            /* extern */

void func_020887ac(void *arg0, s32 arg1) {
    s32 temp_r5;
    u16 temp_r2;

    temp_r2 = M2C_FIELD(arg0, u16 *, 0xC);
    if ((temp_r2 & 0x8000) && (M2C_FIELD(arg0, s32 *, 0x4C) == 2)) {
        temp_r5 = arg1 - M2C_FIELD(arg0, s32 *, 0x44);
        if (temp_r5 < 0) {
            func_0207ab28();
        }
        M2C_FIELD(arg0, u16 *, 0xC) = (u16) ((M2C_FIELD(arg0, u16 *, 0xC) & 0xFF00) | (temp_r5 & ~0xFF00));
        return;
    }
    M2C_FIELD(arg0, u16 *, 0xC) = (u16) ((temp_r2 & 0xFF00) | (arg1 & ~0xFF00));
}
