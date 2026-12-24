/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov039_02223d2c();
s32 func_ov039_02224dc8();
void func_ov039_02224ef8();
s32 func_020a74d8();
void func_02016c68();
void func_ov039_02222f14();
s32 func_ov039_02225dd4(s32 arg0) {
    s32 sp4[2];
    s32 sp0;
    s32 temp_r4;
    s32 temp_r6;
    s32 var_r0;
    s32 var_r5;

    sp0 = arg0;
    func_ov039_02223d2c(arg0 + 0x710);
    var_r5 = 0;
    var_r0 = M2C_FIELD(arg0, s32 *, 0x1C);
    if (var_r0 > 0) {
        temp_r4 = sp0 + 0x20;
        do {
            func_ov039_02224ef8((s32) sp4, func_ov039_02224dc8(temp_r4, var_r5));
            temp_r6 = func_020a74d8((s32) sp4);
            func_02016c68((s32) sp4);
            if (temp_r6 != 0) {
                func_ov039_02222f14(func_ov039_02224dc8(temp_r4, var_r5));
            }
            var_r5 += 1;
            var_r0 = M2C_FIELD(sp0, s32 *, 0x1C);
        } while (var_r5 < var_r0);
    }
    return var_r0;
}
