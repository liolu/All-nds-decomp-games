/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_027e06f8;

void func_020bde44(s32 arg0, s8 arg1, s32 arg2) {
    M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (arg2 * 4))), s8 *, 0x28A) = arg1;
}
