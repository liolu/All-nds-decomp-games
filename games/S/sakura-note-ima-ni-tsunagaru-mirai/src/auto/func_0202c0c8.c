/* compiler: 2.0/sp1p5 -O0,p */
#include "m2c.h"

s32 func_0202c088();
s32 _s32_div_f();

u16 func_0202c0c8(u16 arg0, u16 arg1) {
    u16 r;

    r = func_0202c088();
    return (u16) (arg0 + (r % (arg1 - arg0 + 1)));
}
