#include "m2c.h"

M2C_UNK func_0200406c();                   /* extern */
M2C_UNK func_0200dde0();                   /* extern */
extern M2C_UNK data_02069f64;
extern M2C_UNK data_0206a630;
extern M2C_UNK data_0206a678;
extern M2C_UNK data_027e0000;

void func_020036bc(void) {
    M2C_FIELD(&data_0206a630, u16 *, 0x46) = (u16) (M2C_FIELD(&data_0206a630, u16 *, 0x46) + 1);
    func_0200406c(&data_0206a678);
    func_0200dde0(&data_02069f64);
    M2C_FIELD(&data_027e0000, s32 *, 0x3FF8) = (s32) (M2C_FIELD(&data_027e0000, s32 *, 0x3FF8) | 1);
}
