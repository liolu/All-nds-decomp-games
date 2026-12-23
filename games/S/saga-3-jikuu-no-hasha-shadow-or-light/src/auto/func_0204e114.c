/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0204e098();                            /* extern */
extern M2C_UNK data_02146284;
extern M2C_UNK data_027e0000;

void func_0204e114(void) {
    if ((M2C_FIELD(&data_02146284, s32 *, 0) != 0) && (M2C_FIELD(&data_02146284, M2C_UNK(**)(), 0x10) != NULL)) {
        M2C_FIELD(&data_02146284, M2C_UNK(**)(), 0x10)();
    }
    func_0204e098();
    M2C_FIELD(&data_027e0000, s32 *, 0x3FF8) = (s32) (1 | M2C_FIELD(&data_027e0000, s32 *, 0x3FF8));
}
