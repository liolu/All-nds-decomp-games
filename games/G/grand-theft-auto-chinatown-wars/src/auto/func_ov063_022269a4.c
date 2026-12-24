/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov063_0222663c();
s32 func_020b787c();
s32 func_020a77c0();
s32 func_020b7be4();
s32 _s32_div_f();
void func_020b7cc0();
s32 func_ov063_022269a4(s32 arg0) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r4;
    s32 temp_r6;

    if (func_ov063_0222663c(arg0) == 0) {
        return 0;
    }
    if (func_020b787c(arg0) == 0) {
        return 0;
    }
    temp_r0 = func_020a77c0(arg0);
    if (temp_r0 == 0xA) {
        temp_r6 = func_020b7be4(arg0);
        temp_r1 = temp_r6 - _s32_div_f(M2C_FIELD(arg0, s32 *, 0x1C), 5);
        if (temp_r1 <= 0x1E) {
            return 0;
        }
        func_020b7cc0(arg0, temp_r1);
        goto block_8;
    }
block_8:
    if (temp_r0 == 7) {
        temp_r4   = func_020b7be4(arg0);
        temp_r1_2 = temp_r4 - _s32_div_f(M2C_FIELD(arg0, s32 *, 0x1C), 0xA);
        if (temp_r1_2 <= 0x1E) {
            return 0;
        }
        func_020b7cc0(arg0, temp_r1_2);
    }
    return 1;
}
