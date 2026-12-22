#include "m2c.h"

s32 func_020d886c();                                /* extern */
extern M2C_UNK data_0212c260;
extern M2C_UNK data_0212c264;
extern M2C_UNK data_0215d9b8;

void func_020d8b34(void) {
    M2C_UNK (*temp_r4)();

    temp_r4 = *((M2C_UNK *) ((s8 *) &data_0212c260 + (func_020d886c() * 8)));
    M2C_FIELD(&data_0215d9b8, u16 *, 6) =
        (u16) ((M2C_FIELD(&data_0215d9b8, u16 *, 6) & ~0xF) |
               ((u16) * ((M2C_UNK *) ((s8 *) &data_0212c264 + (func_020d886c() * 8))) & 0xF));
    temp_r4();
}
