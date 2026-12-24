/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov039_022255d4();
void func_ov039_02225628();
s32 func_020a74d8();
void func_02016c74();
void func_ov039_02225634();
void func_ov039_022255dc(s32 arg0) {
    s32 sp0[2];
    s32 temp_r6;
    s32 var_r4;

    var_r4 = 0;
    do {
        func_ov039_02225628((s32) sp0, func_ov039_022255d4(arg0 + 0x400, var_r4));
        temp_r6 = func_020a74d8((s32) sp0);
        func_02016c74((s32) sp0);
        if (temp_r6 != 0) {
            func_ov039_02225634(func_ov039_022255d4(arg0 + 0x400, var_r4));
        }
        var_r4 += 1;
    } while (var_r4 < 3);
}
