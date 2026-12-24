/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();
void func_020b7890();
s32 func_020a6c54();
void func_02016c68();
void func_ov048_0222298c();
void func_02016c80();
extern M2C_UNK data_021ec67c;
void func_ov048_02222a98(s32 arg0) {
    s32 sp0[2];
    s32 var_r7;
    s32 var_r6;
    s32 var_r4;
    var_r7 = 0;
    var_r6 = 1;
    if (func_020a74d8(arg0 + 0x154) != 0) {
        var_r4 = 0;
        if (func_020a74d8(arg0 + 0x154) != 0) {
            func_020b7890((s32) sp0, arg0 + 0x154, 0);
            var_r7 = 1;
            if (func_020a6c54((s32) sp0, (s32) (&data_021ec67c)) != 0) {
                var_r4 = 1;
            }
        }
        if (var_r4 == 0) {
            var_r6 = 0;
        }
    }
    if (var_r7 != 0) {
        func_02016c68((s32) sp0);
    }
    if (var_r6 != 0) {
        func_ov048_0222298c(arg0);
        func_02016c80(arg0 + 0x174);
    }
}
