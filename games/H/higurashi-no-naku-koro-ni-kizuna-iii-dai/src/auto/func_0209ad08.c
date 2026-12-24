#include "m2c.h"

s32 func_02001538();
s32 func_02099728();
void func_020950bc();
M2C_UNK func_0207c200();   /* extern */
extern M2C_UNK data_0210f388;

void func_0209ad08(void) {
    s8 temp_r4;

    temp_r4 = (s8) func_02001538(0x0400006C);
    if (func_02099728() == 0) {
        if (((s32) temp_r4 > -0x10) && ((s32) temp_r4 < 0x10)) {
            func_0207c200(3, 1, 0x10);
            M2C_FIELD(&data_0210f388, s8 *, 5) = 0x11;
        } else {
            M2C_FIELD(&data_0210f388, s8 *, 5) = 0x12;
        }
        func_020950bc(0x10);
        return;
    }
    if (((s32) temp_r4 > -0x10) && ((s32) temp_r4 < 0x10)) {
        func_0207c200(3, 1, 0x10);
    }
    M2C_FIELD(&data_0210f388, s8 *, 5) = 0x13;
}
