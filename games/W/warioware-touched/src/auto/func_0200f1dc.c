/* compiler: 1.2/base */
#include "m2c.h"

void func_0200f1dc(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r3;

    temp_r3                         = (arg1 * 0x30) + (arg0 + 4);
    M2C_FIELD(temp_r3, s32 *, 0x24) = arg2;
    M2C_FIELD(temp_r3, s8 *, 0x2C)  = 1;
}
