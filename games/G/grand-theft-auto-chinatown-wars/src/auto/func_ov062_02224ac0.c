/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();
s32 func_020a6f30();
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_02001970();
void func_02001c34();
void func_020a6e68();
void func_020a6d30();
void func_020a6b2c();
void func_020a7514();
void func_020a6bcc();
void func_020a7004();
void func_020a719c();
void func_020b7848();
void func_020bcec4();
s32 func_ov062_02221014();
void func_020abc28();
void func_02016c68();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_ov062_02224ac0(s32 arg0) {
    s32 sp50[3];
    s32 sp44[3];
    s32 sp3C[2];
    s32 sp38[1];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];

    if ((func_020a74d8(arg0 + 0x4C) != 0) && (func_020a6f30(arg0 + 0x4C) != 0)) {
        func_020bcfa0(sp3C, &data_021ebfe9, arg0 + 0x28, 0, 1, 0);
        func_020b785c(arg0 + 0x20, sp3C);
        func_02016c74(sp3C);
        func_02001970(sp38, 0x14000);
        func_02001970(sp34, 0x28000);
        func_02001970(sp30, 0xF000);
        func_02001c34(sp44, sp38, sp34, sp30);
        func_020a6e68(sp50, arg0 + 0x4C, sp44);
        func_020a6d30(arg0 + 0x20, sp50, 0, 0);
        func_020a6b2c(sp28, &data_021ec67c);
        func_020a7514(arg0 + 0x20, sp28);
        func_020a6bcc(sp28);
        func_020a7004(arg0 + 0x20, 1, 1, 1, 1, 1, 1, 1, 1, 0);
        func_020a719c(arg0 + 0x20, 1);
        func_020b7848(sp20, arg0 + 0x20);
        func_020bcec4(sp18, &data_021ebfe9, 0xA, sp20, 0, 0, 0);
        func_020abc28(func_ov062_02221014(arg0 + 0x3C, 0), sp18);
        func_02016c68(sp18);
        func_02016c74(sp20);
    }
}
