#include "m2c.h"

M2C_UNK func_020ed900();                     /* extern */
extern M2C_UNK data_027e0000;

void func_020ecfc8(void) {
    func_020ed900(1);
    M2C_FIELD(&data_027e0000, s32 *, 0x3FF8) = (s32) (M2C_FIELD(&data_027e0000, s32 *, 0x3FF8) | 1);
}
