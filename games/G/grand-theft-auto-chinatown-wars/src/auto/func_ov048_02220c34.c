/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();
void func_ov048_02220c04();
s32 func_ov048_02220c2c();
s32 func_ov048_02220c6c();
void func_020b4040();
void func_ov048_02220c34(s32 arg0, s32 arg1) {
    s32 temp_r0;

    if (func_020a74d8(arg1) == 0) {
        func_ov048_02220c04(arg0);
        return;
    }
    temp_r0 = func_ov048_02220c6c(func_ov048_02220c2c(arg1 + 4));
    if (temp_r0 == 0) {
        func_ov048_02220c04(arg0);
        return;
    }
    func_020b4040(arg0, temp_r0);
}
