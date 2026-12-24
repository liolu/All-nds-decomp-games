/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov036_022211e0();
s32 func_ov036_022217dc();
s32 func_ov036_022214f8();
s32 func_ov036_022214cc();
s32 func_ov036_022214d4();
s32 func_ov036_022211e4();
s32 func_ov036_02221778(s32 arg0, s32 arg1) {
    s32 sp0;
    s32 temp_r0;
    s32 var_r4;

    sp0    = func_ov036_022217dc(func_ov036_022211e0(arg0));
    var_r4 = func_ov036_022214f8(arg0);
    if (var_r4 < (s32) (func_ov036_022214cc(func_ov036_022211e0(arg0)) - 1)) {
        do {
            var_r4 += 1;
            temp_r0 = func_ov036_022214d4(func_ov036_022211e0(arg0), var_r4);
            if ((func_ov036_022211e4(temp_r0) != 0) && ((arg1 == 0) || (temp_r0 != sp0))) {
                return temp_r0;
            }
        } while (!(var_r4 >= (s32) (func_ov036_022214cc(func_ov036_022211e0(arg0)) - 1)));
    }
    return 0;
}
