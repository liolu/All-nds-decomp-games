/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();
void func_020abc14();
s32 func_ov058_02226634();
void func_02016c68();
void func_ov058_022269d0();
void func_ov058_0222698c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0[2];
    s32 temp_r5;

    if (func_020a74d8(arg1) != 0) {
        func_020abc14((s32) sp0, arg1);
        temp_r5 = func_ov058_02226634(arg0, (s32) sp0);
        func_02016c68((s32) sp0);
        func_ov058_022269d0(arg0 + 0x1C + (0x88 * temp_r5), arg2, arg3);
    }
}
