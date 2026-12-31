/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_02073cd4();
s32 _s32_div_f();

s32 func_0207a334(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r1;
    s32 ret;

    temp_r1 = func_02073cd4(arg0);
    ret = -1;
    if (arg1 > 0xF0 && arg2 > 0x30) {
        if (arg2 < 0x90) {
            ret = _s32_div_f(arg2 - 0x30, _s32_div_f(0x60, temp_r1));
        }
    }
    return ret;
}
