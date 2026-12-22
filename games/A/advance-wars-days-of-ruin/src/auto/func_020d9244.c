#include "m2c.h"

M2C_UNK func_01ff9ce8();                     /* extern */
extern void *data_027e01d8;

void func_020d9244(void) {
    func_01ff9ce8(0);
    func_01ff9ce8(1);
    M2C_FIELD(data_027e01d8, u8 *, 0x46) = (u8) (M2C_FIELD(data_027e01d8, u8 *, 0x46) | 1);
    M2C_FIELD(data_027e01d8, u8 *, 0x46) = (u8) (M2C_FIELD(data_027e01d8, u8 *, 0x46) | 2);
}
