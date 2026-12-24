/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();
void func_ov074_02220c48();
s32 func_ov074_02220c70();
s32 func_ov074_02220cb0();
void func_020b4040();
void func_ov074_02220c78(s32 arg0, s32 arg1) {
    s32 temp_r0;

    if (func_020a74d8(arg1) == 0) {
        func_ov074_02220c48(arg0);
        return;
    }
    temp_r0 = func_ov074_02220cb0(func_ov074_02220c70(arg1 + 4));
    if (temp_r0 == 0) {
        func_ov074_02220c48(arg0);
        return;
    }
    func_020b4040(arg0, temp_r0);
}
