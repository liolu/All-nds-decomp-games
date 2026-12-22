#include "m2c.h"

M2C_UNK func_0207ab28();                            /* extern */

void func_0208874c(void *arg0, s32 arg1) {
    s32 temp_r5;

    if ((M2C_FIELD(arg0, u16 *, 0xC) & 0x4000) && (M2C_FIELD(arg0, s32 *, 0x4C) == 1)) {
        temp_r5 = arg1 - M2C_FIELD(arg0, s32 *, 0x44);
        if (temp_r5 < 0) {
            func_0207ab28();
        }
        M2C_FIELD(arg0, u16 *, 0xE) = (u16) ((M2C_FIELD(arg0, u16 *, 0xE) & 0xFE00) | (temp_r5 & ~0xFE00));
        return;
    }
    M2C_FIELD(arg0, u16 *, 0xE) = (u16) ((M2C_FIELD(arg0, u16 *, 0xE) & 0xFE00) | (arg1 & ~0xFE00));
}
