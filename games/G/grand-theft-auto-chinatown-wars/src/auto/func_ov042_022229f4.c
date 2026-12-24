/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov042_02222a64();
void func_ov042_02222a70();
s32 func_020a6f30();
void func_02016c68();
void func_ov042_0222298c();
void func_02016c80();
void func_ov042_022229f4(s32 arg0) {
    s32 sp0[2];
    s32 var_r1;
    s32 var_r4;
    s32 var_r7;
    s32 var_r6;

    var_r7 = 0;
    var_r6 = 0;
    if (M2C_FIELD(arg0, u8 *, 0x150) == 0) {
        var_r4 = 1;
        if (func_ov042_02222a64(arg0 + 0x28) != 0) {
            func_ov042_02222a70((s32) sp0, arg0 + 0x28);
            var_r7 = 1;
            if (func_020a6f30((s32) sp0) != 0) {
                var_r4 = 0;
            }
        }
        if (var_r4 != 0) {
            var_r6 = 1;
        }
    }
    if (var_r7 != 0) {
        func_02016c68((s32) sp0);
    }
    if (var_r6 != 0) {
        var_r1 = 2;
    } else {
        var_r1 = 1;
    }
    M2C_FIELD(arg0, s32 *, 0x16C) = var_r1;
    func_ov042_0222298c(arg0);
    func_02016c80(arg0 + 0x17C);
}
