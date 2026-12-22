#include "m2c.h"

M2C_UNK func_01ff9ce8();                     /* extern */
extern void *data_027e01d8;

void func_020c2ca0(void *arg0) {
    func_01ff9ce8(2);
    func_01ff9ce8(1);
    M2C_FIELD(data_027e01d8, u8 *, 0x46) = (u8) (M2C_FIELD(data_027e01d8, u8 *, 0x46) | 4);
    M2C_FIELD(data_027e01d8, u8 *, 0x46) = (u8) (M2C_FIELD(data_027e01d8, u8 *, 0x46) | 2);
    M2C_FIELD(arg0, s8 *, 0x35)          = 0;
}
