/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0202183c();                    /* extern */

void func_02021c30(void *arg0) {
    s32 temp_r1;

    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x10) - 1;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r1;
    func_0202183c(M2C_FIELD(arg0, s32 *, 0x7C) + 0xE0, M2C_FIELD((arg0 + (temp_r1 * 4)), s32 *, 0x14));
}
