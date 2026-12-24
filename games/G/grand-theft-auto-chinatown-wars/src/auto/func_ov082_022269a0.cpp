/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_ov082_022235dc(...);
void func_ov082_02223fb0(...);
s32 func_020a74d8(...);
s32 func_020a6f30(...);
void func_02016c74(...);
s32 func_020a6f4c(...);
void func_020a8364(...);
extern M2C_UNK data_021ec7a8;

void func_ov082_022269a0(s32 arg0) {
    s32 var_r7;
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 var_r4;
    s32 var_r6;
    s32 var_r6_2;

    var_r4 = (s32) (0);
    do {
        func_ov082_02223fb0((s32) sp20, func_ov082_022235dc(arg0 + 0x400, var_r4));
        var_r7 = (s32) (0);
        var_r6 = (s32) (0);
        if (func_020a74d8((s32) sp20) != 0) {
            func_ov082_02223fb0((s32) sp18, func_ov082_022235dc(arg0 + 0x400, var_r4));
            var_r7 = (s32) (1);
            if (func_020a6f30((s32) sp18) == 0) {
                var_r6 = (s32) (1);
            }
        }
        if (var_r7 != 0) {
            func_02016c74((s32) sp18);
        }
        func_02016c74((s32) sp20);
        if (var_r6 != 0) {
            func_ov082_02223fb0((s32) sp10, func_ov082_022235dc(arg0 + 0x400, var_r4));
            if (func_020a6f4c((s32) sp10) == 0) {
                var_r6_2 = (s32) (1);
            } else {
                var_r6_2 = (s32) (0);
            }
            func_02016c74((s32) sp10);
            if (var_r6_2 != 0) {
                func_020a8364((s32) &data_021ec7a8, 0x4C8, 0, 0xD2,  1,  1,  1,  1);
            }
        }
        var_r4 += 1;
    } while (var_r4 < 4);
}
}
