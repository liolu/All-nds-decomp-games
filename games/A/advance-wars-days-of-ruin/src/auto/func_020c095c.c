#include "m2c.h"

M2C_UNK func_01ff9ce8();                     /* extern */
extern void *data_027e0058;
extern void *data_027e01d8;

void func_020c095c(void) {
    M2C_UNK (*temp_r0)();

    func_01ff9ce8(2);
    M2C_FIELD(data_027e01d8, u8 *, 0x46) = (u8) (M2C_FIELD(data_027e01d8, u8 *, 0x46) | 4);
    func_01ff9ce8(1);
    M2C_FIELD(data_027e01d8, u8 *, 0x46) = (u8) (M2C_FIELD(data_027e01d8, u8 *, 0x46) | 2);
    temp_r0                              = M2C_FIELD(M2C_FIELD(data_027e0058, void **, 4), M2C_UNK(**)(), 0x40);
    if (temp_r0 == NULL) {
        return;
    }
    temp_r0();
}
