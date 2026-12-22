#include "m2c.h"

M2C_UNK func_0207c780();              /* extern */
extern M2C_UNK data_0211e394;
extern void *data_027e01d8;

void func_0208e0f0(s32 arg0, s32 arg1, s16 arg2, s16 arg3) {
    void *temp_r3;

    func_0207c780(&data_0211e394, M2C_FIELD(data_027e01d8, s32 *, 0x1C) + arg0);
    temp_r3                              = M2C_FIELD(data_027e01d8, s32 *, 0x30) + (((arg1 + 0x10) << 5) & ~1);
    M2C_FIELD(temp_r3, s16 *, 6)         = arg2;
    M2C_FIELD(temp_r3, s16 *, 8)         = arg3;
    M2C_FIELD(temp_r3, s16 *, 0xA)       = 0x5AD6;
    M2C_FIELD(temp_r3, s16 *, 0xC)       = 0x35AD;
    M2C_FIELD(temp_r3, s16 *, 0xE)       = 0x4E73;
    M2C_FIELD(temp_r3, s16 *, 0x10)      = 0x6F7B;
    M2C_FIELD(data_027e01d8, u8 *, 0x46) = (u8) (M2C_FIELD(data_027e01d8, u8 *, 0x46) | 0x10);
}
