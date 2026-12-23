/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_027e0000;

void func_0200cf14(void) {
    M2C_FIELD(&data_027e0000, s32 *, 0x3FF8) = (s32) (0x2000 | M2C_FIELD(&data_027e0000, s32 *, 0x3FF8));
}
