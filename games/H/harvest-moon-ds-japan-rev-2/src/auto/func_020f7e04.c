/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020f7e04(void *arg0, s32 arg1) {
    s32 temp_r1;
    s32 temp_r3;

    temp_r3 = M2C_FIELD(arg0, s32 *, 0xE0);
    temp_r1 = temp_r3 + M2C_FIELD((temp_r3 + (((arg1 >> 8) & 0xF) * 2)), u16 *, 2);
    return temp_r1 + M2C_FIELD((temp_r1 + ((u8) arg1 * 2)), u16 *, 2);
}
