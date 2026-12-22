/* compiler: 1.2/sp3 */
#include "m2c.h"

extern s32 data_020f61c4;
extern M2C_UNK data_027c0000;

void func_02001ac4(void) {
    data_020f61c4 += 1;
    M2C_FIELD(&data_027c0000, s32 *, 0x3FF8) = (s32) (M2C_FIELD(&data_027c0000, s32 *, 0x3FF8) | 2);
}
