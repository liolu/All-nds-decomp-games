/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0203cfe8(s32 a, s32 b, s32 c);
s32 func_0203d77c(s32 a, s32 b, s32 c, s32 d);
s64 _u32_div_f(u32 a, u32 b);

s32 func_0203d884(s32 arg0, s32 arg1, s32 arg2, u32 arg3, s32 *arg4, s32 *arg5) {
    s32 var_r4;
    s32 var_r5;
    u32 n;
    s32 var_r6;
    s32 count;
    n = (u32) func_0203cfe8(arg0, arg1, arg2);
    count = (s32) _u32_div_f(arg3, n);
    if ((s32) (_u32_div_f(arg3, n) >> 32) != 0) {
        count += 1;
    }
    var_r4 = 0x10 - count;
    *arg4 = -1;
    *arg5 = -1;
    while (var_r4 > 0) {
        var_r6 = 1;
        var_r5 = 0;
        if (count > 0) {
            do {
                if (func_0203d77c(arg0, arg1, arg2, var_r4 + var_r5) != 0) {
                    var_r6 = 0;
                    break;
                }
                var_r5 += 1;
            } while (var_r5 < count);
        }
        if (var_r6 != 0) {
            *arg4 = var_r4;
            *arg5 = count;
            break;
        }
        var_r4 -= 1;
    }
    return var_r6;
}
