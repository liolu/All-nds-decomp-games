/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();
void func_020a6ac4();
s32 func_ov106_02220c08();
s32 func_ov106_02224104();
void func_020a6b94();
void func_ov106_022240cc(s32 arg0, s32 arg1) {
    s32 temp_r0;

    if (func_020a74d8(arg1) == 0) {
        func_020a6ac4(arg0);
        return;
    }
    temp_r0 = func_ov106_02224104(func_ov106_02220c08(arg1 + 4));
    if (temp_r0 == 0) {
        func_020a6ac4(arg0);
        return;
    }
    func_020a6b94(arg0, temp_r0);
}
