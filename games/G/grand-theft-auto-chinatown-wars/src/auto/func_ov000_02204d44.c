/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02002008();
void func_02001c34();
void func_020a6e68();
void func_02001970();
s32 func_020be358();
s32 func_02016c9c();
s32 func_020bd104();
void func_020b8d1c();
void func_020b8d74();
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a6d30();
void func_020a6b2c();
void func_020a7514();
void func_020a6bcc();
void func_020bceb8();
void func_020abc28();
void func_02016c68();
void func_020b7848();
s32 func_020abe58();
void func_020a6f74();
void func_020b7dd0();
void func_020b400c();
void func_020b83e0();
void func_020a2660();
void func_020b7d30();
void func_020b01b8();
extern M2C_UNK data_021ebfe9;

void func_ov000_02204d44(s32 arg0) {
    s32 sp78[3];
    s32 sp6C[3];
    s32 sp60[3];
    s32 sp58[2];
    s32 sp54[1];
    s32 sp50[1];
    s32 sp4C[1];
    s32 sp48[1];
    s32 sp44[1];
    s32 sp40[1];
    s32 sp3C[1];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 sp10[1];
    s32 spC[1];
    s32 var_r6;
    s32 var_r4;

    func_02002008(sp4C, 0);
    func_02002008(sp50, -0xA);
    func_02002008(sp54, 0);
    func_02001c34(sp6C, sp54, sp50, sp4C);
    func_020a6e68(sp78, arg0 + 0x24, sp6C);
    var_r6 = 0;
    var_r4 = 0;
    func_02001970(sp48, 0x1000);
    if (func_020be358(&data_021ebfe9, sp78, sp48, 0) == 0) {
        func_02002008(sp44, 0);
        func_02002008(sp40, 0);
        func_02002008(sp3C, 0);
        func_02001c34(sp60, sp3C, sp40, sp44);
        if (func_02016c9c(sp78, sp60) != 0) {
            var_r4 = 1;
        }
    }
    if ((var_r4 != 0) && (func_020bd104(&data_021ebfe9, sp78) == 0)) {
        var_r6 = 1;
    }
    if (var_r6 != 0) {
        func_020b8d1c(sp58);
        func_020b8d74(sp58, 0x12);
        func_020bcfa0(sp34, &data_021ebfe9, sp58, 0, 1, 0);
        func_020b785c(arg0 + 0x34, sp34);
        func_02016c74(sp34);
        func_020a6d30(arg0 + 0x34, sp78, 0, 0);
        func_020a6b2c(sp2C, arg0 + 0x24);
        func_020a7514(arg0 + 0x34, sp2C);
        func_020a6bcc(sp2C);
        func_020bceb8(sp24, &data_021ebfe9, 0xA, 0);
        func_020abc28(arg0 + 0x2C, sp24);
        func_02016c68(sp24);
        func_020b7848(sp1C, arg0 + 0x34);
        func_020abe58(arg0 + 0x2C, sp1C, 0, 0);
        func_02016c74(sp1C);
        func_020a6f74(arg0 + 0x2C, 1);
        func_020b7dd0(arg0 + 0x34, 1);
        func_020b400c(sp14, arg0 + 0x1C);
        func_02002008(spC, 1);
        func_02002008(sp10, 0x28);
        func_020b83e0(arg0 + 0x34, sp14, 1, 1, 0x10, sp10, spC);
        func_020a2660(sp14);
        func_020b7d30(arg0 + 0x34, 0x78);
        func_020a6f74(arg0 + 0x34, 1);
        func_020b01b8(sp58);
    }
}
