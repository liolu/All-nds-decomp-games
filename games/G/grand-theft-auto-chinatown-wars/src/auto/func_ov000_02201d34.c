/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();
void func_020abcc4();
void func_02016c74();
void func_020b7848();
void func_020ac428();
void func_ov000_02201d34(void *arg0) {
    s32 sp14[2];
    s32 spC[2];
    s32 var_r5;

    if ((func_020a74d8(arg0 + 0x10) != 0) && (M2C_FIELD(arg0, u8 *, 0x1C) == 0)) {
        func_020abcc4(sp14, arg0);
        if (func_020a74d8(sp14) == 0) {
            var_r5 = 1;
        } else {
            var_r5 = 0;
        }
        func_02016c74(sp14);
        if (var_r5 != 0) {
            func_020b7848(spC, arg0 + 0x10);
            func_020ac428(arg0, spC, -2, 1, 0, 1, 1);
            func_02016c74(spC);
            M2C_FIELD(arg0, u8 *, 0x1C) = 1U;
        }
    }
}
