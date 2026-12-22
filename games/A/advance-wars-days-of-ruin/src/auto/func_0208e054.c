#include "m2c.h"

M2C_UNK func_0207c780();              /* extern */
extern M2C_UNK data_0211e0e4;
extern void *data_027e01d8;

void func_0208e054(s32 arg0, s32 arg1, s16 arg2) {
    func_0207c780(&data_0211e0e4, M2C_FIELD(data_027e01d8, s32 *, 0x1C) + arg0);
    M2C_FIELD((M2C_FIELD(data_027e01d8, s32 *, 0x30) + (((arg1 + 0x10) << 5) & ~1)), s16 *, 0x1E) = arg2;
    M2C_FIELD(data_027e01d8, u8 *, 0x46) = (u8) (M2C_FIELD(data_027e01d8, u8 *, 0x46) | 0x10);
}
