/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a14b8();
void func_020a1984();
void func_02001c44();
s32 func_020a74d8();
s32 func_020a17c8();
s32 func_020a6f30();
void func_02002008();
s32 func_020b7774();
void func_02001c34();
void func_02001c54();
void func_020a6e68();
s32 func_020b40f4();
s32 func_020bdf8c();
s32 func_020bd104();
void func_02001970();
void func_020a1694();
void func_020bdbd8();
void func_020a297c();
s32 func_020a2a14();
void func_02016c68();
s32 func_020be358();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

s32 func_ov024_02220ce8(s32 arg0) {
    s32 sp64[3];
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp38[2];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];
    s32 spC[1];
    s32 temp_r5;

    func_020a14b8(sp38);
    func_020a1984(sp34);
    func_02001c44(sp64);
    func_02001c44(sp58);
    if (func_020a74d8(&data_021ec67c) == 0) {
        func_020a17c8(sp38);
        return 0;
    }
    if (func_020a6f30(&data_021ec67c) == 0) {
        func_020a17c8(sp38);
        return 0;
    }
    func_02002008(sp28, 0);
    func_02002008(sp2C, func_020b7774(0x14, 0x50));
    func_02002008(sp30, func_020b7774(-0x1E, 0x1E));
    func_02001c34(sp4C, sp30, sp2C, sp28);
    func_02001c54(sp58, sp4C);
    func_020a6e68(sp40, &data_021ec67c, sp58);
    func_02001c54(sp64, sp40);
    func_02002008(sp24, 0);
    if (func_020bdf8c(&data_021ebfe9, sp64, func_020b40f4(&data_021ec67c), arg0, 0, sp24) == 0) {
        func_020a17c8(sp38);
        return 0;
    }
    if (func_020bd104(&data_021ebfe9, arg0) != 0) {
        func_020a17c8(sp38);
        return 0;
    }
    func_02001970(sp20, 0x2000);
    func_020a1694(sp38, arg0, sp20);
    func_020bdbd8(sp18, &data_021ebfe9, sp38, 0, 1, 1, 0);
    func_020a297c(sp10);
    temp_r5 = func_020a2a14(sp18, sp10);
    func_02016c68(sp10);
    func_02016c68(sp18);
    if (temp_r5 != 0) {
        func_020a17c8(sp38);
        return 0;
    }
    func_02001970(spC, 0x3000);
    if (func_020be358(&data_021ebfe9, arg0, spC, 0) != 0) {
        func_020a17c8(sp38);
        return 0;
    }
    func_020a17c8(sp38);
    return 1;
}
