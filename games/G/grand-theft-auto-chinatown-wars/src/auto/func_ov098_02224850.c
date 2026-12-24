/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();
s32 func_ov098_02221fcc();
void func_020b400c();
void func_ov098_0222489c();
void func_020a2660();
s32 func_ov098_02224850(s32 arg0, s32 arg1) {
    s32 sp0[2];
    s32 var_r4;
    s32 var_r5;

    if (func_020a74d8(arg1) != 0) {
        var_r4 = 0;
        var_r5 = arg0 + 0x1C;
        do {
            if (func_ov098_02221fcc(var_r5) != 0) {
                func_020b400c((s32) sp0, arg1);
                func_ov098_0222489c(var_r5, (s32) sp0);
                func_020a2660((s32) sp0);
            }
            var_r4 += 1;
            var_r5 += 0x88;
        } while (var_r4 < 0xC);
        return 1;
    }
    return 0;
}
