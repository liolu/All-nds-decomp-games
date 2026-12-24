/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();                   /* extern */
s32 func_020a22f4();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020b7c58();        /* extern */
s32 _s32_div_f();                        /* extern */
s32 func_ov048_02224cb8();                          /* extern */
extern M2C_UNK data_021ec67c;

s32 func_ov048_02224f04(void) {
    s32 sp8[1];
    s32 sp0[2];
    s32 var_r4;

    var_r4 = 0;
    if (func_ov048_02224cb8() != 0) {
        func_020abcc4(sp0, &data_021ec67c);
        func_020b7c58(sp8, sp0);
        var_r4 = _s32_div_f(func_020a22f4(sp8), 0xA);
        func_02016c74(sp0);
        if (var_r4 < 1) {
            var_r4 = 1;
        }
        if (var_r4 > 0xA) {
            var_r4 = 0xA;
        }
    }
    return var_r4;
}
