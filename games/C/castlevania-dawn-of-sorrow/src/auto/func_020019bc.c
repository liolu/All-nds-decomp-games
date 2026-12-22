/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 data_020c0748;
extern M2C_UNK data_027c0000;

void func_020019bc(void) {
    data_020c0748 += 1;
    M2C_FIELD(&data_027c0000, s32 *, 0x3FF8) = (s32) (M2C_FIELD(&data_027c0000, s32 *, 0x3FF8) | 2);
}
