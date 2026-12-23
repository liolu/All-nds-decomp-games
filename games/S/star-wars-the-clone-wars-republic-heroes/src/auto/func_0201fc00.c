/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0202b0d8();                /* extern */
void *func_0207c8bc();                /* extern */
extern M2C_UNK data_020c0238;

s32 func_0201fc00(void *arg0) {
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r5;
    u8 temp_r4;

    temp_r2                      = M2C_FIELD(arg0, s32 *, 0x10) - 1;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r2;
    temp_r4                      = M2C_FIELD((arg0 + (temp_r2 * 4)), u8 *, 0x14);
    temp_r2_2                    = temp_r2 - 1;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r2_2;
    temp_r5 =
        M2C_FIELD(M2C_FIELD(func_0207c8bc(&data_020c0238, M2C_FIELD((arg0 + (temp_r2_2 * 4)), s32 *, 0x14)), void **, 0xB4),
                  s32 *, 0x18);
    func_0202b0d8(temp_r5, 1, temp_r4);
    func_0202b0d8(temp_r5, 2, temp_r4);
    func_0202b0d8(temp_r5, 3, temp_r4);
    func_0202b0d8(temp_r5, 0, temp_r4);
    return 0;
}
