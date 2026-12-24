#include "m2c.h"

void func_0200b39c();
void func_0200b448();
extern M2C_UNK data_02112958;

s32 func_02099df8(void) {
    s32 spC[4];
    s32 sp0[3];
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r2_3;
    s32 temp_r2_4;

    func_0200b39c(spC);
    func_0200b448(sp0);
    temp_r2 = (M2C_FIELD(&data_02112958, s32 *, 0xD04) & ~0xFF) | (u8) M2C_FIELD(spC, s32 *, 0);
    M2C_FIELD(&data_02112958, s32 *, 0xD04) = temp_r2;
    temp_r2_2                               = (temp_r2 & ~0xFF00) | (u16) (M2C_FIELD(spC, s32 *, 4) << 8);
    M2C_FIELD(&data_02112958, s32 *, 0xD04) = temp_r2_2;
    M2C_FIELD(&data_02112958, s32 *, 0xD04) =
        (s32) ((temp_r2_2 & ~0xFF0000) | ((u32) (M2C_FIELD(spC, s32 *, 8) << 0x18) >> 8));
    temp_r2_3 = (M2C_FIELD(&data_02112958, s32 *, 0xD00) & ~0xFF) | (u8) M2C_FIELD(sp0, s32 *, 0);
    M2C_FIELD(&data_02112958, s32 *, 0xD00) = temp_r2_3;
    temp_r2_4                               = (temp_r2_3 & ~0xFF00) | (u16) (M2C_FIELD(sp0, s32 *, 4) << 8);
    M2C_FIELD(&data_02112958, s32 *, 0xD00) = temp_r2_4;
    M2C_FIELD(&data_02112958, s32 *, 0xD00) =
        (s32) ((temp_r2_4 & ~0xFF0000) | ((u32) (M2C_FIELD(sp0, s32 *, 8) << 0x18) >> 8));
    return (s32) &data_02112958;
}
