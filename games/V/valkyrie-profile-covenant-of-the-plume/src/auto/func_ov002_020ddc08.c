/* compiler: 2.0/sp2p2 -O1,p */
#include "m2c.h"
s32 func_0204ee7c();
s64 _s32_div_f(s32, s32);
s32 func_ov002_020ddc08(s32 arg0) {
    s32 t = func_0204ee7c() & 0xFF;
    s64 q = _s32_div_f(t, arg0);
    return (u8) (q >> 32);
}
