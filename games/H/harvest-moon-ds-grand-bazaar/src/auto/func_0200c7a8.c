#include "m2c.h"

M2C_UNK func_0205a9fc();                            /* extern */
M2C_UNK func_02089ef8();                            /* extern */
extern M2C_UNK data_027e0000;

void func_0200c7a8(void) {
    func_02089ef8();
    func_0205a9fc();
    M2C_FIELD(&data_027e0000, s32 *, 0x3FF8) = (s32) (M2C_FIELD(&data_027e0000, s32 *, 0x3FF8) | 1);
}
