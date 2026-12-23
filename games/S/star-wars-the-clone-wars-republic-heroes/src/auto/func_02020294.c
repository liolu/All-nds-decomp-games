/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206c78c();               /* extern */
s32 func_0207c8bc();                        /* extern */

s32 func_02020294(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r4;

    temp_r3                      = M2C_FIELD(arg0, s32 *, 0x10) - 1;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r3;
    temp_r4                      = M2C_FIELD((arg0 + (temp_r3 * 4)), s32 *, 0x14);
    temp_r3_2                    = temp_r3 - 1;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r3_2;
    temp_r0                      = func_0207c8bc(arg1, M2C_FIELD((arg0 + (temp_r3_2 * 4)), s32 *, 0x14));
    if (temp_r0 == 0) {
        return 0;
    }
    func_0206c78c(temp_r0, temp_r4, 0);
    return 0;
}
