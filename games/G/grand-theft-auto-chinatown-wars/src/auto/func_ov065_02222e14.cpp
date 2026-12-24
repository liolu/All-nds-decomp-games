/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_ov065_02222ed4(...);
s32 func_ov065_02222710(...);
void func_ov065_02222704(...);
s32 func_020a74d8(...);
void func_02016c68(...);
void func_ov065_02222ed8(...);
void func_ov065_02222e14(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp10[2];
    s32 spC;
    s32 sp8;
    s32 sp4;
    s32 sp0;
    s32 var_r4;
    s32 var_r6;

    var_r4 = (s32) (0);
    sp0    = (s32) (arg1);
    sp4    = (s32) (arg2);
    sp8    = (s32) (arg3);
    if (arg1 > 0) {
        spC = (s32) (arg0);
        spC = (s32) (arg0 + 0x94);
        do {
            if (*(u8 *) func_ov065_02222ed4(arg0 + 0x460, var_r4) == 1) {
                func_ov065_02222704((s32) sp10, func_ov065_02222710(spC, var_r4));
                if (func_020a74d8((s32) sp10) == 0) {
                    var_r6 = (s32) (1);
                } else {
                    var_r6 = (s32) (0);
                }
                func_02016c68((s32) sp10);
                if ((var_r6 != 0) && (*(u8 *) func_ov065_02222ed4(arg0 + 0x454, var_r4) == 0)) {
                    *(s8 *) func_ov065_02222ed4(arg0 + 0x454, var_r4) = 1;
                    *(s8 *) func_ov065_02222ed4(arg0 + 0x460, var_r4) = 0;
                    M2C_FIELD(arg0, s32 *, 0x888)                     = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x888) + 1));
                }
            } else if ((s32) M2C_FIELD(arg0, s32 *, 0x884) < sp4) {
                func_ov065_02222ed8(arg0, var_r4, sp8);
            }
            var_r4 += 1;
        } while (var_r4 < sp0);
    }
}
}
