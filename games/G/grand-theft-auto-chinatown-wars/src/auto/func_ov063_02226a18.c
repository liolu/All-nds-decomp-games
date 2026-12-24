/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov063_0222663c();
s32 func_020b787c();
s32 func_020a77c0();
s32 func_020b7be4();
s32 func_ov063_0222c5f0();
void func_020b7cc0();
s32 func_ov063_02226a18(s32 arg0) {
    s32 temp_r5;
    s32 var_r4;
    s32 var_r5;

    if (func_ov063_0222663c(arg0) == 0) {
        return 0;
    }
    if (func_020b787c(arg0) == 0) {
        return 0;
    }
    temp_r5 = func_020a77c0(arg0);
    var_r4  = func_020b7be4(arg0);
    switch (temp_r5) {
        case 10:
            var_r5 = 1;
            var_r4 -= 0x16;
            if (func_ov063_0222c5f0() != 0) {
                var_r4 -= 0xF;
            }
            break;
        case 1:
        case 2:
            var_r5 = 1;
            var_r4 -= 1;
            break;
        case 7:
            var_r5 = 1;
            var_r4 -= 5;
            if (func_ov063_0222c5f0() != 0) {
                var_r4 -= 5;
            }
            break;
        default:
            var_r5 = 0;
            break;
    }
    if (var_r5 != 0) {
        if (var_r4 <= 0x1E) {
            return 0;
        }
        func_020b7cc0(arg0, var_r4);
    }
    return 1;
}
