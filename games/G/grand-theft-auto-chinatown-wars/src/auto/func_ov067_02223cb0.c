/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov067_0222295c();
void func_ov067_02222950();
s32 func_020a74d8();
void func_02016c68();
void func_ov067_0222288c();
s32 func_ov067_02223cb0(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 var_r4;
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r6;

    var_r6 = 0;
    var_r4 = 0;
loop_1:
    func_ov067_02222950(sp10, func_ov067_0222295c((arg0 + 0x1C), var_r4));
    if (func_020a74d8(sp10) == 0) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    func_02016c68(sp10);
    if (var_r5 != 0) {
        var_r6 += 1;
        if (var_r6 == 4) {
            func_ov067_0222288c(sp8, arg0 + 0x7AC);
            if (func_020a74d8(sp8) == 0) {
                var_r5_2 = 1;
            } else {
                var_r5_2 = 0;
            }
            func_02016c68(sp8);
            if (var_r5_2 != 0) {
                return 1;
            }
            goto block_11;
        }
    }
block_11:
    var_r4 += 1;
    if (var_r4 >= 4) {
        return 0;
    }
    goto loop_1;
}
