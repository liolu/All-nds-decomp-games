/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0202183c();                    /* extern */

void func_02021c58(void *arg0) {
    s32 temp_r2;

    temp_r2                      = M2C_FIELD(arg0, s32 *, 0x10) - 1;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r2;
    func_0202183c(M2C_FIELD(arg0, s32 *, 0x7C) + 0x170, M2C_FIELD((arg0 + (temp_r2 * 4)), s32 *, 0x14));
}
