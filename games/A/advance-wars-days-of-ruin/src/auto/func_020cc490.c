#include "m2c.h"

M2C_UNK func_01ff9ce8();                     /* extern */
M2C_UNK func_020c127c();                            /* extern */
M2C_UNK func_020cfd28();                            /* extern */
extern void *data_027e01d8;

void func_020cc490(void *arg0) {
    func_020cfd28();
    func_01ff9ce8(1);
    M2C_FIELD(data_027e01d8, u8 *, 0x46) = (u8) (M2C_FIELD(data_027e01d8, u8 *, 0x46) | 2);
    func_01ff9ce8(2);
    M2C_FIELD(data_027e01d8, u8 *, 0x46) = (u8) (M2C_FIELD(data_027e01d8, u8 *, 0x46) | 4);
    func_01ff9ce8(3);
    M2C_FIELD(data_027e01d8, u8 *, 0x46) = (u8) (M2C_FIELD(data_027e01d8, u8 *, 0x46) | 8);
    func_020c127c();
    M2C_FIELD(arg0, s16 *, 0x34) = 6;
}
