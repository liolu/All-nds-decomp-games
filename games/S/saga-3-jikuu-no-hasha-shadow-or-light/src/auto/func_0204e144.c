/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

extern M2C_UNK data_02146284;
extern M2C_UNK data_027e0000;

void func_0204e144(void) {
    if ((M2C_FIELD(&data_02146284, s32 *, 4) != 0) && (M2C_FIELD(&data_02146284, M2C_UNK(**)(), 0x14) != NULL)) {
        M2C_FIELD(&data_02146284, M2C_UNK(**)(), 0x14)();
    }
    M2C_FIELD(&data_027e0000, s32 *, 0x3FF8) = (s32) (2 | M2C_FIELD(&data_027e0000, s32 *, 0x3FF8));
}
