#include "m2c.h"

M2C_UNK func_01ff9ce8();                /* extern */
extern void *data_027e01d8;

void func_020b9978(void) {
    func_01ff9ce8(1, M2C_FIELD(data_027e01d8, s32 *, 0x24));
    M2C_FIELD(data_027e01d8, u8 *, 0x46) = (u8) (M2C_FIELD(data_027e01d8, u8 *, 0x46) | 2);
}
