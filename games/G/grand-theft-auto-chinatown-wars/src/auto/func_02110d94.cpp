/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_02110d94(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 (*arg4)(s32, s32)) {
    s32 sp4;
    s32 sp0;
    s32 var_r4;
    s32 var_r5;

    sp0    = (s32) (arg0);
    var_r4 = (s32) (0);
    sp4    = (s32) (arg3);
    if (arg2 > 0) {
        var_r5 = (s32) (0);
        do {
            if (arg4(sp0, arg1 + var_r5) == 0) {
                return (s32) (arg1 + (sp4 * var_r4));
            }
            var_r4 += 1;
            var_r5 += sp4;
        } while (var_r4 < arg2);
    }
    return (s32) (0);
}
}
