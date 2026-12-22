#include "m2c.h"

M2C_UNK func_01ff9ce8();                     /* extern */
M2C_UNK func_020cfd28();                            /* extern */
M2C_UNK func_020d472c();                            /* extern */
extern void *data_027e00c8;
extern void *data_027e01d8;

void func_020b90d8(void) {
    void *temp_r4;

    temp_r4       = data_027e01d8;
    data_027e01d8 = data_027e00c8;
    func_01ff9ce8(1);
    func_01ff9ce8(2);
    M2C_FIELD(data_027e01d8, u8 *, 0x46) = (u8) (M2C_FIELD(data_027e01d8, u8 *, 0x46) | 2);
    M2C_FIELD(data_027e01d8, u8 *, 0x46) = (u8) (M2C_FIELD(data_027e01d8, u8 *, 0x46) | 4);
    func_020cfd28();
    func_020d472c();
    data_027e01d8 = temp_r4;
}
