/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02028858();                    /* extern */
void *func_0207c8bc();                      /* extern */

s32 func_020202c8(void *arg0, s32 arg1) {
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r4;
    void *temp_r0;

    temp_r3                      = M2C_FIELD(arg0, s32 *, 0x10) - 1;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r3;
    temp_r4                      = M2C_FIELD((arg0 + (temp_r3 * 4)), s32 *, 0x14);
    temp_r3_2                    = temp_r3 - 1;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r3_2;
    temp_r0                      = func_0207c8bc(arg1, M2C_FIELD((arg0 + (temp_r3_2 * 4)), s32 *, 0x14));
    if (temp_r0 == NULL) {
        return 0;
    }
    func_02028858(M2C_FIELD(temp_r0, s32 *, 0xB4), temp_r4);
    return 0;
}
