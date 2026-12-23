/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0207c8bc();                /* extern */
extern M2C_UNK data_020c0238;

s32 func_0202068c(void *arg0) {
    s32 temp_r2;
    s32 temp_r2_2;
    u8 temp_r4;
    void *temp_r0;

    temp_r2                      = M2C_FIELD(arg0, s32 *, 0x10) - 1;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r2;
    temp_r4                      = M2C_FIELD((arg0 + (temp_r2 * 4)), u8 *, 0x14);
    temp_r2_2                    = temp_r2 - 1;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r2_2;
    temp_r0 = M2C_FIELD(func_0207c8bc(&data_020c0238, M2C_FIELD((arg0 + (temp_r2_2 * 4)), s32 *, 0x14)), void **, 0x170);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, u8 *, 4) = temp_r4;
    }
    return 0;
}
