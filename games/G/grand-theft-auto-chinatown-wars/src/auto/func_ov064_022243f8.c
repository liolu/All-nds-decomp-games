/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov064_02223d44();
s32 func_020a74d8();
void func_02016c74();
void func_020a14b8();
void func_02002008();
void func_02001c34();
void func_020a6e68();
void func_020a16e8();
s32 func_020a185c();
s32 func_020a17c8();
s32 func_ov064_022243f8(s32 arg0) {
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 temp_r4;

    func_ov064_02223d44(sp20, arg0 + 0xC0);
    temp_r4 = func_020a74d8(sp20);
    func_02016c74(sp20);
    if (temp_r4 != 0) {
        func_020a14b8(sp28);
        func_ov064_02223d44(sp18, arg0 + 0xC0);
        func_02002008(sp8, 2);
        func_02002008(spC, 2);
        func_02002008(sp10, 0);
        func_02002008(sp14, 2);
        func_02001c34(sp30, sp14, sp10, spC);
        func_020a6e68(sp3C, sp18, sp30);
        func_020a16e8(sp28, sp3C, sp8);
        func_02016c74(sp18);
        if (func_020a185c(sp28, 1, 0, 0, 0, 1) != 0) {
            func_020a17c8(sp28);
            return 0;
        }
        func_020a17c8(sp28);
    }
    return 1;
}
