/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_027e0000;

void func_02044720(void) {
    M2C_FIELD(&data_027e0000, s32 *, 0x3FF8) = (s32) (1 | M2C_FIELD(&data_027e0000, s32 *, 0x3FF8));
}
