/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_020a2e2c(...);
s32 func_020a74d8(...);
s32 func_020a6f30(...);
void func_020a3818(...);
void func_020a6d30(...);
void func_020b40d4(...);
void func_020abcc4(...);
s32 func_020a2a14(...);
void func_02016c74(...);
void func_020b7848(...);
s32 func_020abe58(...);
void func_02001970(...);
void func_020a1694(...);
void func_020a17e8(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov107_0222c050;

void func_ov107_022234a4(s8 *arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 var_r6;
    s32 var_r4;

    if (M2C_FIELD(arg0, u8 *, 0x50) != 0) {
        func_020a2e2c(1, 0);
        if ((func_020a74d8(arg0 + 0x48) != 0) && (func_020a6f30(arg0 + 0x48) != 0)) {
            func_020a3818(sp30, &data_ov107_0222c050);
            func_020a6d30(arg0 + 0x48, sp30, 0, 0);
            func_020b40d4(arg0 + 0x48, 0);
            func_020abcc4(sp1C, &data_021ec67c);
            var_r6 = (s32) (0);
            var_r4 = (s32) (1);
            if (func_020a74d8(sp1C) != 0) {
                func_020abcc4(sp14, &data_021ec67c);
                var_r6 = (s32) (1);
                if (func_020a2a14(sp14, arg0 + 0x48) == 0) {
                    var_r4 = (s32) (0);
                }
            }
            if (var_r6 != 0) {
                func_02016c74(sp14);
            }
            func_02016c74(sp1C);
            if (var_r4 != 0) {
                func_020b7848(spC, arg0 + 0x48);
                func_020abe58(&data_021ec67c, spC, 0, 0);
                func_02016c74(spC);
            }
        }
        func_020a3818(sp24, &data_ov107_0222c050);
        func_02001970(sp8, 0x64000);
        func_020a1694(arg0 + 0x54, sp24, sp8);
        func_020a17e8(arg0 + 0x54, 1, 1, 0, 0, 0);
    }
}
}
