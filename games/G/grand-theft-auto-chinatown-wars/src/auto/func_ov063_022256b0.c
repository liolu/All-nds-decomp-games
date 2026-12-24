/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020bcfa0();
void func_020b785c();
void func_02016c74();
s32 func_020a74d8();
void func_020b7cc0();
void func_020b8bfc();
void func_020a6d30();
void func_020b40d4();
void func_020b7d30();
void func_020a75ac();
void func_020b7cd4();
void func_020a6f74();
void func_020a6b2c();
void func_020a7e60();
void func_020aa8d0();
void func_020aa800();
void func_020a6bcc();
void func_020b7848();
s32 func_ov063_02225a24();
void func_ov063_02224c40();
void func_020ace88();
void func_02016c68();
void func_020abffc();
void func_020ac32c();
void func_ov063_02225ae8();
void func_ov063_022246b0();
void func_ov063_02225af0();
void func_ov063_02225b50();
void func_020b400c();
void func_02002008();
void func_02001970();
void func_02001c34();
void func_ov063_02225bac();
void func_020a2660();
void func_020acedc();
void func_020abf54();
void func_020a7004();
s32 func_020b7774();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;

s32 func_ov063_022256b0(void *arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4, u8 arg5, u8 arg6) {
    s32 spD8[3];
    s32 spCC[3];
    s32 spC4[2];
    s32 spBC[2];
    s32 spB4[2];
    s32 spAC[2];
    s32 spA4[2];
    s32 sp9C[2];
    s32 sp94[2];
    s32 sp8C[2];
    s32 sp84[2];
    s32 sp7C[2];
    s32 sp74[2];
    s32 sp6C[2];
    s32 sp64[2];
    s32 sp5C[2];
    s32 sp54[2];
    s32 sp4C[2];
    s32 sp48[1];
    s32 sp44[1];
    s32 sp40[1];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 temp_r5;
    s32 temp_r5_2;

    func_020bcfa0(spC4, &data_021ebfe9, arg1, 0, 0x12, 0);
    func_020b785c(arg0 + 0xD8, spC4);
    func_02016c74(spC4);
    if (func_020a74d8(arg0 + 0xD8) == 0) {
        return 0;
    }
    func_020b7cc0(arg0 + 0xD8, 0xFF);
    func_020b8bfc(arg0 + 0xD8, 0x5A);
    func_020a6d30(arg0 + 0xD8, arg2, 0, 0);
    func_020b40d4(arg0 + 0xD8, arg3);
    func_020b7d30(arg0 + 0xD8, 0x78);
    func_020a75ac(arg0 + 0xD8, 0);
    func_020b7cd4(arg0 + 0xD8, 0);
    func_020a6f74(arg0 + 0xD8, 1);
    func_020a6b2c(spBC, arg0 + 0xD8);
    func_020a7e60(spD8, &data_021ec7a8, spBC, 4, 1);
    func_020aa8d0(arg0 + 0xE0, spD8);
    func_020aa800(spD8);
    func_020a6bcc(spBC);
    M2C_FIELD(arg0, u8 *, 0xED) = (u8) arg5;
    M2C_FIELD(arg0, u8 *, 0xEE) = (u8) arg6;
    func_020b7848(spB4, arg0 + 0xD8);
    temp_r5 = func_ov063_02225a24(arg0 + 0x88, 0x12, spB4, 0);
    func_02016c74(spB4);
    if (temp_r5 != 0) {
        func_ov063_02224c40(spAC, arg0 + 0x88);
        func_020ace88(spAC, 0xD);
        func_02016c68(spAC);
        func_ov063_02224c40(spA4, arg0 + 0x88);
        func_020abffc(spA4, 8, -1, 0);
        func_02016c68(spA4);
        func_ov063_02224c40(sp9C, arg0 + 0x88);
        func_020ac32c(sp9C, 1, 0);
        func_02016c68(sp9C);
        func_ov063_02224c40(sp94, arg0 + 0x88);
        func_020a6f74(sp94, 1);
        func_02016c68(sp94);
        func_ov063_02224c40(sp8C, arg0 + 0x88);
        func_020a75ac(sp8C, 0);
        func_02016c68(sp8C);
        func_ov063_02225ae8(arg0 + 0x6C, 0);
        func_ov063_02224c40(sp84, arg0 + 0x88);
        func_ov063_022246b0(sp84, 8);
        func_02016c68(sp84);
        func_ov063_02225af0(arg0 + 0x88, 5, 2);
        func_ov063_02225b50(arg0 + 0x6C);
    }
    func_020b7848(sp7C, arg0 + 0xD8);
    temp_r5_2 = func_ov063_02225a24(arg0 + 0x1C, 0x12, sp7C, 1);
    func_02016c74(sp7C);
    if (temp_r5_2 == 0) {

    } else {
        func_ov063_02224c40(sp74, arg0 + 0x1C);
        func_020ace88(sp74, 0xD);
        func_02016c68(sp74);
        func_ov063_02224c40(sp6C, arg0 + 0x1C);
        func_020abffc(sp6C, 8, -1, 0);
        func_02016c68(sp6C);
        func_ov063_02224c40(sp64, arg0 + 0x1C);
        func_020ac32c(sp64, 1, 0);
        func_02016c68(sp64);
        func_ov063_02224c40(sp5C, arg0 + 0x1C);
        func_020a6f74(sp5C, 1);
        func_02016c68(sp5C);
        func_ov063_02225ae8(arg0, 0);
        func_ov063_02224c40(sp54, arg0 + 0x1C);
        func_020a75ac(sp54, 0);
        func_02016c68(sp54);
        func_ov063_02225af0(arg0 + 0x1C, 5, 2);
        if (arg4 != 0) {
            func_020b400c(sp4C, arg0 + 0xD8);
            func_02002008(sp48, 0);
            func_02001970(sp44, -0x2000);
            func_02001970(sp40, 0x1C00);
            func_02001c34(spCC, sp48, sp44, sp40);
            func_ov063_02225bac(arg0 + 0x1C, sp4C, spCC);
            func_020a2660(sp4C);
            func_ov063_02224c40(sp38, arg0 + 0x1C);
            func_020acedc(sp38, 0x12);
            func_02016c68(sp38);
            func_ov063_02224c40(sp30, arg0 + 0x1C);
            func_020a6f74(sp30, 1);
            func_02016c68(sp30);
            func_ov063_02224c40(sp28, arg0 + 0x1C);
            func_020abf54(sp28, 0x64);
            func_02016c68(sp28);
            func_ov063_02224c40(sp20, arg0 + 0x1C);
            func_020a7004(sp20, 1, 0, 0, 0, 0, 1, 0, 0, 0);
            func_02016c68(sp20);
            func_ov063_02225af0(arg0 + 0x1C, 5, 3);
        } else if (func_020b7774(0, 3) != 0) {
            func_ov063_02224c40(sp18, arg0 + 0x1C);
            func_ov063_022246b0(sp18, 8);
            func_02016c68(sp18);
        }
        func_ov063_02225b50(arg0);
    }
    M2C_FIELD(arg0, s8 *, 0xEC) = 0;
    return 1;
}
