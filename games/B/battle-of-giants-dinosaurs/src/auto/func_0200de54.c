/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0200de54(s32 arg0, s32 arg1) {
    s32 temp_r3;

    temp_r3                                  = arg1 << 5;
    M2C_FIELD((arg0 + temp_r3), s32 *, 0xEC) = 0;
    M2C_FIELD((arg0 + temp_r3), s32 *, 0xE4) = 0;
    M2C_FIELD((arg0 + temp_r3), s8 *, 0xF0)  = 0;
    M2C_FIELD((arg0 + temp_r3), s32 *, 0xF4) = 0;
    M2C_FIELD((arg0 + temp_r3), s32 *, 0xF8) = 0;
}
