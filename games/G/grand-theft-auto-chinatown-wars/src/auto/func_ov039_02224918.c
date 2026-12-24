/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov039_02223cb4();
void func_ov039_02224974();
s32 func_020a74d8();
void func_02016c74();
void func_ov039_02223354();
void func_ov039_02224918(void *arg0) {
    s32 sp0[2];
    s32 temp_r6;
    s32 var_r4;

    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x14D8) > 0) {
        do {
            func_ov039_02224974((s32) sp0, func_ov039_02223cb4((s32) (arg0 + 0x494), var_r4));
            temp_r6 = func_020a74d8((s32) sp0);
            func_02016c74((s32) sp0);
            if (temp_r6 != 0) {
                func_ov039_02223354(func_ov039_02223cb4((s32) (arg0 + 0x494), var_r4));
            }
            var_r4 += 1;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x14D8));
    }
}
