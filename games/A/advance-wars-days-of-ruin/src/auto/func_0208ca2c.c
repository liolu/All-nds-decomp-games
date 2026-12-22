#include "m2c.h"

M2C_UNK func_0207c780();              /* extern */
s16 func_020ae354();  /* extern */
extern M2C_UNK data_0211e278;
extern M2C_UNK data_0211e304;
extern void *data_027e01d8;

void func_0208ca2c(s32 arg0, s32 arg1, s16 arg2, s32 arg3) {
    s16 temp_r0;
    void *temp_r2;

    switch (arg3) {                                 /* irregular */
        case 1:
            func_0207c780(&data_0211e278, M2C_FIELD(data_027e01d8, s32 *, 0x1C) + arg0);
            break;
        case 2:
            func_0207c780(&data_0211e304, M2C_FIELD(data_027e01d8, s32 *, 0x1C) + arg0);
            break;
    }
    temp_r0                              = func_020ae354(arg2, 0, 8, 8);
    temp_r2                              = M2C_FIELD(data_027e01d8, s32 *, 0x30) + (((arg1 + 0x10) << 5) & ~1);
    M2C_FIELD(temp_r2, s16 *, 2)         = arg2;
    M2C_FIELD(temp_r2, s16 *, 4)         = temp_r0;
    M2C_FIELD(data_027e01d8, u8 *, 0x46) = (u8) (M2C_FIELD(data_027e01d8, u8 *, 0x46) | 0x10);
}
