#include "m2c.h"

M2C_UNK func_0201f3f4();                            /* extern */
extern M2C_UNK data_02038bf0;
extern M2C_UNK data_027e0000;

void func_0201f3b4(void) {
    if (M2C_FIELD(&data_02038bf0, s32 *, 8) == 0) {
        M2C_FIELD(&data_02038bf0, s32 *, 8) = 1;
        func_0201f3f4();
    }
    M2C_FIELD(&data_027e0000, s32 *, 0x3FF8) = (s32) (M2C_FIELD(&data_027e0000, s32 *, 0x3FF8) | 1);
}
