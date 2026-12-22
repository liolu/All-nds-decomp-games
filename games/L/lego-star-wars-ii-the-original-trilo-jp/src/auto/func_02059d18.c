/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020d2ad8();                   /* extern */
s32 func_020d2db8();            /* extern */
extern M2C_UNK data_020fe9f4;
extern M2C_UNK data_027e0340;

void func_02059d18(void) {
    func_020d2ad8(&data_027e0340);
    M2C_FIELD(&data_027e0340, s8 *, 0x49) = 1;
    if (func_020d2db8(&data_027e0340, &data_020fe9f4) != 0) {
        M2C_FIELD(&data_027e0340, s8 *, 0x48) = 1;
    }
    M2C_FIELD(&data_027e0340, s8 *, 0x49) = 0;
}
