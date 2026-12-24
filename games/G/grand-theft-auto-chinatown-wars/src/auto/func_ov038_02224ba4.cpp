/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_020abcc4(...);
s32 func_020a74d8(...);
void func_02016c74(...);
void func_02002008(...);
void func_02001c34(...);
void func_020b4124(...);
s32 func_ov038_02220d48(...);
void func_ov038_02220ed8(...);
void func_020a15b0(...);
void func_020a17e8(...);
s32 func_020a17c8(...);
void func_020abd84(...);
s32 func_ov038_022210f4(...);
void func_020abdb8(...);
s32 func_020a1988(...);
void func_020a239c(...);
extern M2C_UNK data_021ec67c;

void func_ov038_02224ba4(s32 arg0) {
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 sp8[2];
    s32 temp_r5;

    func_020abcc4(sp28, &data_021ec67c);
    temp_r5 = (s32) (func_020a74d8(sp28));
    func_02016c74(sp28);
    if (temp_r5 != 0) {
        func_020abcc4(sp20, &data_021ec67c);
        func_02002008(sp14, 0);
        func_02002008(sp18, 0);
        func_02002008(sp1C, 0);
        func_02001c34(sp30, sp1C, sp18, sp14);
        func_020b4124(sp20, sp30);
        func_02016c74(sp20);
    }
    func_ov038_02220ed8(sp3C, arg0 + 0x464, func_ov038_02220d48(arg0 + 0x464) - 1);
    func_02002008(sp10, 0xA);
    func_020a15b0(sp8, sp3C, sp10, 0, 0);
    func_020a17e8(sp8, 1, 1, 0, 0, 0);
    func_020a17c8(sp8);
    func_020abd84(&data_021ec67c, sp3C, 1);
    func_020abdb8(&data_021ec67c, func_ov038_022210f4(arg0 + 0x464));
    func_020a239c(func_020a1988(0), 0);
}
}
