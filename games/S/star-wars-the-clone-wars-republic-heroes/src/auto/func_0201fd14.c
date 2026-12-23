/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0207c8bc();                /* extern */
extern M2C_UNK data_020c0238;

s32 func_0201fd14(void *arg0) {
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r2_3;
    s32 temp_r5;
    u8 temp_r4;
    void *temp_r0;
    void *var_r1;

    temp_r2                      = M2C_FIELD(arg0, s32 *, 0x10) - 1;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r2;
    temp_r4                      = M2C_FIELD((arg0 + (temp_r2 * 4)), u8 *, 0x14);
    temp_r2_2                    = temp_r2 - 1;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r2_2;
    temp_r5                      = M2C_FIELD((arg0 + (temp_r2_2 * 4)), s32 *, 0x14);
    temp_r2_3                    = temp_r2_2 - 1;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r2_3;
    var_r1 = M2C_FIELD(func_0207c8bc(&data_020c0238, M2C_FIELD((arg0 + (temp_r2_3 * 4)), s32 *, 0x14)), s32 *, 0xB4) + 0x1D0;
loop_1:
    if (M2C_FIELD(var_r1, s32 *, 4) != temp_r5) {
        var_r1 += 0xC;
        goto loop_1;
    }
    temp_r0 = M2C_FIELD(M2C_FIELD(var_r1, void **, 0), void **, 0xB4);
    if (temp_r4 != 0) {
        M2C_FIELD(temp_r0, u8 *, 0xCF) = (u8) (4 | M2C_FIELD(temp_r0, u8 *, 0xCF));
    } else {
        M2C_FIELD(temp_r0, u8 *, 0xCF) = (u8) (M2C_FIELD(temp_r0, u8 *, 0xCF) & ~4);
    }
    return 0;
}
