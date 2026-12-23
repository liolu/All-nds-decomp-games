/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0206caac(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r1;

    temp_r1                   = arg1 + 0x80;
    M2C_FIELD(arg0, s32 *, 0) = (s32) (temp_r1 + (arg2 * 0x8C));
    M2C_FIELD(arg0, s32 *, 4) = (s32) (temp_r1 + (0x8C * (arg2 + 1)));
}
