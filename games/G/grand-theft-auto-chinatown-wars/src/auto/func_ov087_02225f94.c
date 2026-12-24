/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov087_02225c0c();
s32 func_020a74d8();
void func_02016c68();
s32 func_ov087_02225f94(void *arg0) {
    M2C_UNK sp0;
    s32 spC[2];
    s32 sp4[2];
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;
    s32 var_r6_2;
    void *var_r4_2;
    void *var_r5_2;

    sp0    = arg0;
    var_r6 = M2C_FIELD(arg0, s32 *, 0xB84);
    if (var_r6 < 0xC) {
        var_r4_2 = arg0 + 0x1C + (0x90 * var_r6);
        do {
            func_ov087_02225c0c((s32) spC, (s32) var_r4_2);
            if (func_020a74d8((s32) spC) == 0) {
                var_r5 = 1;
            } else {
                var_r5 = 0;
            }
            func_02016c68((s32) spC);
            if (var_r5 != 0) {
                return var_r6;
            }
            var_r6 += 1;
            var_r4_2 += 0x90;
        } while (var_r6 < 0xC);
    }
    var_r4 = 0;
    if ((s32) M2C_FIELD(sp0, s32 *, 0xB84) > 0) {
        var_r5_2 = sp0 + 0x1C;
        do {
            func_ov087_02225c0c((s32) sp4, (s32) var_r5_2);
            if (func_020a74d8((s32) sp4) == 0) {
                var_r6_2 = 1;
            } else {
                var_r6_2 = 0;
            }
            func_02016c68((s32) sp4);
            if (var_r6_2 != 0) {
                return var_r4;
            }
            var_r4 += 1;
            var_r5_2 += 0x90;
        } while (var_r4 < (s32) M2C_FIELD(sp0, s32 *, 0xB84));
    }
    return -1;
}
