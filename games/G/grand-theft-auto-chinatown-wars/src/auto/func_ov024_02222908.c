/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020ad57c();
void func_020abffc();
void func_020abf54();
void func_020ac40c();
void func_020ac300();
void func_020abc80();
void func_020a6b2c();
void func_020a7e60();
void func_020aa8d0();
void func_020aa800();
void func_020a6bcc();
void func_020aa758();
void func_02002008();
void func_020a7f1c();
void func_020ad0b8();
void func_020acedc();
void func_020ace88();
void func_020ad208();
void func_02001970();
void func_02001c34();
void func_02001c54();
void func_020b778c();
void func_020abcc4();
s32 func_020a74d8();
void func_02016c74();
void func_020a7514();
void func_020b400c();
void func_02001ff8();
void func_020ac658();
void func_020a2660();
void func_020ac32c();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_ov024_02222908(void *arg0, s32 arg1, s32 arg2) {
    s32 spA8[3];
    s32 sp9C[3];
    s32 sp90[3];
    s32 sp84[3];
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
    s32 sp38[1];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 temp_r0;
    s32 var_r4;

    M2C_FIELD(arg0, s32 *, 0x30) = arg1;
    func_020ad57c(arg0 + 0x1C, 1);
    func_020abffc(arg0 + 0x1C, 8, -1, 0);
    func_020abffc(arg0 + 0x1C, arg2, -1, 0);
    func_020abf54(arg0 + 0x1C, 1);
    func_020ac40c(arg0 + 0x1C, 0);
    func_020ac300(arg0 + 0x1C, 0);
    func_020abc80(arg0 + 0x1C, 4);
    func_020a6b2c(sp58, arg0 + 0x1C);
    func_020a7e60(spA8, &data_021ec7a8, sp58, 4, 1);
    func_020aa8d0(arg0 + 0x24, spA8);
    func_020aa800(spA8);
    func_020a6bcc(sp58);
    func_020aa758(sp9C, arg0 + 0x24);
    func_02002008(sp54, 1);
    func_020a7f1c(&data_021ec7a8, sp9C, 9, 2, sp54, 0);
    func_020aa800(sp9C);
    func_020aa758(sp90, arg0 + 0x24);
    func_02002008(sp54, 1);
    func_020a7f1c(&data_021ec7a8, sp90, 9, 0, sp54, 0);
    func_020aa800(sp90);
    func_020ad0b8(arg0 + 0x1C, 3, 3);
    func_020acedc(arg0 + 0x1C, 0xE);
    func_020acedc(arg0 + 0x1C, 0xD);
    func_020ace88(arg0 + 0x1C, arg1);
    func_020ad208(arg0 + 0x1C, 0x64);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x44);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_02002008(sp48, 0);
            func_02001970(sp50, -0x2000);
            func_02001970(sp4C, -0x1000);
            func_02001c34(sp84, sp50, sp4C, sp48);
            func_02001c54(arg0 + 0x38, sp84);
            break;
        case 1:
            func_02002008(sp3C, 0);
            func_02001970(sp44, 0x2000);
            func_02001970(sp40, -0x1000);
            func_02001c34(sp78, sp44, sp40, sp3C);
            func_02001c54(arg0 + 0x38, sp78);
            break;
        default:
            func_02002008(sp20, 0);
            func_02002008(sp24, -1);
            func_02002008(sp28, -3);
            func_02002008(sp30, 3);
            func_02002008(sp34, -3);
            func_020b778c(sp38, sp34, sp30);
            func_020b778c(sp2C, sp28, sp24);
            func_02001c34(sp6C, sp38, sp2C, sp20);
            func_02001c54(arg0 + 0x38, sp6C);
            break;
    }
    func_020abcc4(sp18, arg0 + 0x1C);
    if (func_020a74d8(sp18) == 0) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    func_02016c74(sp18);
    if (var_r4 != 0) {
        func_020a6b2c(sp10, &data_021ec67c);
        func_020a7514(arg0 + 0x1C, sp10);
        func_020a6bcc(sp10);
        func_020b400c(sp8, &data_021ec67c);
        func_02001ff8(sp60, arg0 + 0x38);
        func_020ac658(arg0 + 0x1C, sp8, sp60, -0x3CEC0000);
        func_020a2660(sp8);
    } else {
        func_020ac32c(arg0 + 0x1C, 1, 0);
    }
    M2C_FIELD(arg0, s8 *, 0x34) = 0;
}
