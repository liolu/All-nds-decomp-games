/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0207c8bc();                /* extern */
extern M2C_UNK data_020c0238;
extern M2C_UNK func_0206bd70;
extern M2C_UNK func_0206c1b8;

s32 func_0202082c(void *arg0) {
    M2C_UNK *var_r1;
    s32 temp_r2;
    s32 temp_r2_2;
    u8 temp_r4;
    void *temp_r0;

    temp_r2                      = M2C_FIELD(arg0, s32 *, 0x10) - 1;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r2;
    temp_r4                      = M2C_FIELD((arg0 + (temp_r2 * 4)), u8 *, 0x14);
    temp_r2_2                    = temp_r2 - 1;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r2_2;
    temp_r0                      = func_0207c8bc(&data_020c0238, M2C_FIELD((arg0 + (temp_r2_2 * 4)), s32 *, 0x14));
    if (temp_r4 != 0) {
        var_r1 = &func_0206c1b8;
    } else {
        var_r1 = &func_0206bd70;
    }
    M2C_FIELD(temp_r0, M2C_UNK **, 0xC0) = var_r1;
    return 0;
}
