/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 _s32_div_f();
u16 func_020915e4(s32 *arg0, s32 arg1) {
    return (u16) _s32_div_f(arg1 - *arg0, 0xC);
}
