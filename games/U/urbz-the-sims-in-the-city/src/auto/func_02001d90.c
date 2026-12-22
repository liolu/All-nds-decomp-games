/* compiler: 1.2/b56 */
#include "m2c.h"

void func_02001d90(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r1;
    s32 temp_r3;

    temp_r3                      = arg1 << 0x10;
    M2C_FIELD(arg0, s32 *, 0x18) = temp_r3;
    temp_r1                      = arg2 << 0x10;
    M2C_FIELD(arg0, s32 *, 0x1C) = temp_r1;
    M2C_FIELD(arg0, s32 *, 0x20) = temp_r3;
    M2C_FIELD(arg0, s32 *, 0x24) = temp_r1;
}
