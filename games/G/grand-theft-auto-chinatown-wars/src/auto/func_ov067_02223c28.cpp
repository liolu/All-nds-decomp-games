/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_ov067_02222900(...);
void func_ov067_022228f4(...);
s32 func_020a74d8(...);
void func_02016c68(...);
void func_020a8364(...);
extern M2C_UNK data_021ec7a8;

s32 func_ov067_02223c28(s8 *arg0) {
    s32 sp10[2];
    s32 var_r4;
    s32 var_r6;
    s32 var_r7;

    var_r4 = (s32) (0);
    var_r6 = (s32) (0);
loop_1:
    func_ov067_022228f4((s32) sp10, func_ov067_02222900(arg0 + 0x3C4, var_r6));
    if (func_020a74d8((s32) sp10) == 0) {
        var_r7 = (s32) (1);
    } else {
        var_r7 = (s32) (0);
    }
    func_02016c68((s32) sp10);
    if (var_r7 != 0) {
        var_r4 += 1;
        if ((var_r4 == 4) && (M2C_FIELD(arg0, u8 *, 0x6C6) == 0)) {
            func_020a8364((s32) &data_021ec7a8, 0x4D0, 0, 0xD2,  0,  1,  1,  1);
            M2C_FIELD(arg0, u8 *, 0x6C6) = (u8) (1U);
            goto block_10;
        }
        if (var_r4 == 5) {
            return (s32) (1);
        }
        goto block_10;
    }
block_10:
    var_r6 += 1;
    if (var_r6 >= 5) {
        return (s32) (0);
    }
    goto loop_1;
}
}
