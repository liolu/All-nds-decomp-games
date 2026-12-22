#include "m2c.h"

M2C_UNK func_01ffa6fc();                      /* extern */
s32 func_020be1a8();                                /* extern */
M2C_UNK func_020c8624();                 /* extern */
M2C_UNK func_020c8d0c();                         /* extern */

void func_020c9060(void *arg0) {
    s32 temp_r2;
    u16 temp_r4;
    u32 temp_r1_2;
    u8 temp_r1;
    void *temp_r5;

    if (func_020be1a8() != 0) {
        return;
    }
    temp_r1 = M2C_FIELD(arg0, u8 *, 0x35);
    if ((u32) temp_r1 >= (u32) M2C_FIELD(arg0, u8 *, 0x34)) {
        func_01ffa6fc(arg0);
        return;
    }
    temp_r5                         = M2C_FIELD((arg0 + (temp_r1 * 4)), void **, 0x4C);
    temp_r4                         = M2C_FIELD((arg0 + (temp_r1 * 2)), u16 *, 0x36);
    temp_r2                         = M2C_FIELD(temp_r5, s32 *, 0x4C) & ~0xE0000000;
    temp_r1_2                       = (u32) (temp_r2 * 0x10) >> 0x16;
    M2C_FIELD(temp_r5, s32 *, 0x4C) = temp_r2;
    if (temp_r1_2 < 0x3E8U) {
        M2C_FIELD(temp_r5, s32 *, 0x4C) =
            (s32) ((M2C_FIELD(temp_r5, s32 *, 0x4C) & 0xF003FFFF) | ((u32) ((temp_r1_2 + 1) << 0x16) >> 4));
    }
    func_020c8d0c(temp_r4);
    func_020c8624(temp_r4, temp_r5);
    M2C_FIELD(arg0, u8 *, 0x35) = (u8) (M2C_FIELD(arg0, u8 *, 0x35) + 1);
}
