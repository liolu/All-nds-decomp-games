/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0202c088(s32 arg0);
s64 _s32_div_f(s32 arg0, s32 arg1);

s32 func_02045228(s32 arg0, s32 arg1, s32 arg2) {
    s64 r = _s32_div_f((u16) func_0202c088(arg0), arg2 - arg1);
    return arg1 + (s32) (r >> 32);
}
