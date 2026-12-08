/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern M2C_UNK data_027e0000;

void func_ov026_01ff8320(void) {
    M2C_FIELD(&data_027e0000, s32 *, 0x3FF8) = (s32) (M2C_FIELD(&data_027e0000, s32 *, 0x3FF8) | 1);
}
