/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a6cf8();
s32 func_020b223c();
void func_ov000_0220033c();
void func_020a14b8();
void func_020a7d78();
void func_020aa640();
void func_02001970();
void func_020a1694();
s32 func_020a17c8();
void func_020bd7d8();
s32 func_020a74d8();
void func_020b7890();
void func_02016c68();
void func_02001c44();
s32 func_020a7d90();
void func_02002008();
void func_02001c34();
void func_020aaaac();
void func_020a2b44();
void func_020b400c();
void func_02001ff8();
s32 func_020a2aa8();
void func_020a2660();
s32 func_020b7c48();
s32 func_020b883c();
s32 func_020a715c();
void func_020a72ac();
void func_020b20ac();
void func_02016c74();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_ov000_0220018c(s32 arg0) {
    s32 sp94[3];
    s32 sp88[3];
    s32 sp7C[3];
    s32 sp70[3];
    s32 sp64[3];
    s32 sp58[3];
    s32 sp50[2];
    s32 sp48[2];
    s32 sp40[2];
    s32 sp3C[1];
    s32 sp34[2];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp1C[2];
    s32 sp14[2];
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 var_r4;

    func_020a6cf8(sp88, &data_021ec67c);
    temp_r0 = func_020b223c(arg0, sp88, 1, 0, 4, 0xE10);
    if (temp_r0 <= -1) {
        return;
    }
    func_ov000_0220033c(arg0, temp_r0, 0x7F, 0, 0, 0);
    func_020a14b8(sp50);
    temp_r4 = temp_r0 * 0x28;
    temp_r6 = arg0 + 0x188;
    func_020a7d78(sp40, temp_r6 + temp_r4);
    func_020aa640(sp7C, sp40);
    func_02001970(sp3C, 0x3000);
    func_020a1694(sp50, sp7C, sp3C);
    func_020a17c8(sp40);
    func_020bd7d8(sp48, &data_021ebfe9, sp50, 0, 1);
    spC = 0;
    sp8 = 0;
    if (func_020a74d8(sp48) != 0) {
        func_020b7890(sp34, sp48, 0);
        spC = 1;
        if (func_020a74d8(sp34) == 0) {
            sp8 = 1;
        }
    }
    if (spC != 0) {
        func_02016c68(sp34);
    }
    if (sp8 != 0) {
        func_02001c44(sp94);
        sp10 = 0;
        func_02002008(sp24, func_020a7d90(temp_r6 + temp_r4));
        func_02002008(sp28, 0);
        func_02002008(sp2C, 5);
        func_02002008(sp30, 0);
        func_02001c34(sp70, sp30, sp2C, sp28);
        func_020aaaac(sp70, sp24, sp94);
        func_020a7d78(sp1C, temp_r6 + temp_r4);
        func_020aa640(sp64, sp1C);
        func_020a2b44(sp94, sp64);
        func_020a17c8(sp1C);
        func_020b400c(sp14, sp48);
        func_02001ff8(sp58, sp94);
        if (func_020a2aa8(sp58, sp14) == 2) {
            var_r4 = 1;
        } else {
            var_r4 = 0;
        }
        func_020a2660(sp14);
        if (var_r4 != 0) {
            sp10 = 1;
        }
        temp_r4_2 = func_020b7c48(sp48);
        temp_r6_2 = func_020b883c(sp48);
        func_ov000_0220033c(arg0, temp_r0, temp_r4_2, temp_r6_2, sp10, func_020a715c(sp48));
        func_020a72ac(sp48, 0);
    }
    func_020b20ac(arg0, temp_r0);
    func_02016c74(sp48);
    func_020a17c8(sp50);
}
