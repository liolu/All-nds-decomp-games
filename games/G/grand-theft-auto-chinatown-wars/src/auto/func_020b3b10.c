/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b2af8();
s32 _s32_div_f();
void func_020b3b10(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;

    temp_r4                         = func_020b2af8() + 0x90D;
    *(s8 *) ((s8 *) temp_r4 + arg1) = (s8) _s32_div_f(arg2, 0x64);
}
