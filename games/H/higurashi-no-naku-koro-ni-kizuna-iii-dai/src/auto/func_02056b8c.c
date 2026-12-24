#include "m2c.h"

s32 func_02001538();
void func_02095ca8();
M2C_UNK func_0207c200();   /* extern */
extern M2C_UNK data_0210f388;

void func_02056b8c(void) {
    s8 temp_r0;

    temp_r0 = (s8) func_02001538(0x0400006C);
    if (((s32) temp_r0 > -0x10) && ((s32) temp_r0 < 0x10)) {
        func_0207c200(3, 1, 0x10);
    }
    func_02095ca8(0xF);
    M2C_FIELD(&data_0210f388, u8 *, 1) = (u8) (M2C_FIELD(&data_0210f388, u8 *, 1) + 1);
}
