/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov039_02224dc8();
void func_ov039_02224ef8();
s32 func_020a74d8();
void func_02016c68();
s32 func_ov039_02225d4c();
void func_020a8364();
void func_ov039_02225d54();
extern M2C_UNK data_021ec7a8;

void func_ov039_02225cc8(void *arg0) {
    s32 sp10[2];
    s32 temp_r7;
    s32 var_r4;
    void *temp_r6;

    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x1C) > 0) {
        temp_r6 = arg0 + 0x20;
        do {
            func_ov039_02224ef8((s32) sp10, func_ov039_02224dc8((s32) temp_r6, var_r4));
            temp_r7 = func_020a74d8((s32) sp10);
            func_02016c68((s32) sp10);
            if ((temp_r7 != 0) && (M2C_FIELD(arg0, u8 *, 0x704) == 0) &&
                (func_ov039_02225d4c(func_ov039_02224dc8((s32) temp_r6, var_r4)) != 0)) {
                func_020a8364((s32) &data_021ec7a8, 0x4C2, 0, 0xC8, /* extra? */ 0, /* extra? */ 0, /* extra? */ 1,
                              /* extra? */ 1);
                func_ov039_02225d54((s32) arg0);
            }
            var_r4 += 1;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x1C));
    }
}
