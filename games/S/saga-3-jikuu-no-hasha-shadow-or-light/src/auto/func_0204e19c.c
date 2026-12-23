/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

extern M2C_UNK data_02146284;
extern M2C_UNK data_027e0000;

void func_0204e19c(void) {
    if ((M2C_FIELD(&data_02146284, s32 *, 0xC) != 0) && (M2C_FIELD(&data_02146284, M2C_UNK(**)(), 0x1C) != NULL)) {
        M2C_FIELD(&data_02146284, M2C_UNK(**)(), 0x1C)();
    }
    M2C_FIELD(&data_027e0000, s32 *, 0x3FF8) = (s32) (0x2000 | M2C_FIELD(&data_027e0000, s32 *, 0x3FF8));
}
