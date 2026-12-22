/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020cb220();  /* extern */
extern M2C_UNK data_027e0874;

void func_02058d20(void) {
    M2C_FIELD(&data_027e0874, s8 *, 0x40) = 0;
    func_020cb220(0, 0, M2C_FIELD(&data_027e0874, u16 *, 0x44), M2C_FIELD(&data_027e0874, u16 *, 0x46));
}
