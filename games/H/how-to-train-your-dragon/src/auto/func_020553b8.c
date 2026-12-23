/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020553b8(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r3;

    temp_r3                   = 6 * arg2;
    M2C_FIELD(arg0, u16 *, 0) = (u16) M2C_FIELD((arg1 + temp_r3), u16 *, 0xB2);
    M2C_FIELD(arg0, u16 *, 2) = (u16) M2C_FIELD((arg1 + temp_r3), u16 *, 0xB4);
    M2C_FIELD(arg0, u16 *, 4) = (u16) M2C_FIELD((arg1 + temp_r3), u16 *, 0xB6);
}
