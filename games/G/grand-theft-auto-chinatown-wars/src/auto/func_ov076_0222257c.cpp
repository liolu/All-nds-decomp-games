/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_ov076_022214dc(...);
s32 func_020a74d8(...);
s32 func_020a6f30(...);
void func_02016c68(...);
void func_020abcc4(...);
void func_020b785c(...);
void func_02016c74(...);
s32 func_ov076_02221410(...);
s32 func_ov076_0222262c(...);
void func_020b79c4(...);
s32 func_ov076_0222257c(s32 arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r6;
    s32 var_r4;
    s32 temp_r0;

    func_ov076_022214dc(sp18, arg0 + 0x1C);
    var_r6 = (s32) (0);
    var_r4 = (s32) (0);
    if (func_020a74d8(sp18) != 0) {
        func_ov076_022214dc(sp10, arg0 + 0x1C);
        var_r6 = (s32) (1);
        if (func_020a6f30(sp10) != 0) {
            var_r4 = (s32) (1);
        }
    }
    if (var_r6 != 0) {
        func_02016c68(sp10);
    }
    func_02016c68(sp18);
    if (var_r4 != 0) {
        func_ov076_022214dc(sp8, arg0 + 0x1C);
        func_020abcc4(sp0, sp8);
        func_020b785c(arg0 + 0xB4, sp0);
        func_02016c74(sp0);
        func_02016c68(sp8);
        if ((func_020a74d8(arg0 + 0xB4) != 0) && (func_020a6f30(arg0 + 0xB4) != 0)) {
            temp_r0 = (s32) (func_ov076_0222262c(func_ov076_02221410(arg0 + 0x1C)));
            if (temp_r0 != 0x7F) {
                func_020b79c4(arg0 + 0xB4, temp_r0);
            }
            return (s32) (1);
        }
    }
    return (s32) (0);
}
}
