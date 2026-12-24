/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02001c44();
void func_020a297c();
void func_ov063_0222c574();
void func_020bceb8();
void func_020abc28();
void func_02016c68();
void func_020abd84();
void func_020abdb8();
void func_02002008();
void func_020b778c();
void func_02001c34();
void func_020a6e68();
void func_02001c54();
s32 func_020b7774();
void func_020bcfa0();
s32 func_ov063_02226f9c();
void func_020b785c();
void func_02016c74();
void func_020a6d30();
void func_020b40d4();
s32 func_ov063_02226fac();
void func_02001ff8();
s32 func_ov063_02226fa4();
s32 func_ov063_022245cc();
void func_ov063_02224c40();
void func_020abffc();
void func_ov063_022246b0();
void func_020aced0();
void func_020a6b2c();
void func_020a7514();
void func_020a6bcc();
s32 func_020a74d8();
s32 func_ov063_022249c8();
void func_020b400c();
void func_02001970();
void func_ov063_02225bac();
void func_020a2660();
void func_ov063_02225af0();
void func_020ac968();
void func_020a6f74();
void func_020a72ac();
void func_ov063_02226fb0();
extern M2C_UNK data_021ebfe9;

s32 func_ov063_02227304(s32 arg0) {
    s32 spF8[3];
    s32 spEC[3];
    s32 spE0[3];
    s32 spD4[3];
    s32 spC8[3];
    s32 spBC[3];
    s32 spB0[3];
    s32 spA4[3];
    s32 sp9C[2];
    s32 sp94[2];
    s32 sp8C[2];
    s32 sp88[1];
    s32 sp84[1];
    s32 sp80[1];
    s32 sp7C[1];
    s32 sp78[1];
    s32 sp70[2];
    s32 sp6C[1];
    s32 sp68[1];
    s32 sp64[1];
    s32 sp60[1];
    s32 sp5C[1];
    s32 sp54[2];
    s32 sp4C[2];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 temp_r4;
    s32 var_r4;
    s32 var_r5;

    func_02001c44(spF8);
    func_02001c44(spEC);
    func_020a297c(sp9C);
    func_ov063_0222c574(sp94);
    func_020bceb8(sp8C, &data_021ebfe9, 1, 0);
    func_020abc28(sp9C, sp8C);
    func_02016c68(sp8C);
    func_020abd84(sp9C, arg0 + 0x194, 1);
    func_020abdb8(sp9C, M2C_FIELD(arg0, s32 *, 0x1A0));
    func_02002008(sp78, 0);
    func_02002008(sp7C, 2);
    func_02002008(sp80, 0);
    func_02002008(sp88, 0);
    func_020b778c(sp84, sp80, sp7C);
    func_02001c34(spD4, sp88, sp84, sp78);
    func_020a6e68(spE0, sp9C, spD4);
    func_02001c54(spF8, spE0);
    var_r4 = M2C_FIELD(arg0, s32 *, 0x1A0) + func_020b7774(0x50, 0x64);
    if (var_r4 > 0x168) {
        var_r4 -= 0x168;
    }
    if (var_r4 < 0) {
        var_r4 += 0x168;
    }
    func_020bcfa0(sp70, &data_021ebfe9, arg0 + 0x1A8, 0, 0x12, 0);
    func_020b785c(func_ov063_02226f9c(arg0 + 0x160, 0), sp70);
    func_02016c74(sp70);
    func_020a6d30(func_ov063_02226f9c(arg0 + 0x160, 0), spF8, 0, 0);
    func_020b40d4(func_ov063_02226f9c(arg0 + 0x160, 0), var_r4);
    var_r5 = 0;
    if (func_ov063_02226fac(arg0 + 0x1C) <= 0) {

    } else {
        temp_r4 = arg0 + 0x1C;
    loop_7:
        func_02002008(sp5C, 0);
        func_02002008(sp60, 9);
        func_02002008(sp64, 4);
        func_02002008(sp6C, -6 * (1 - var_r5));
        func_020b778c(sp68, sp64, sp60);
        func_02001c34(spBC, sp6C, sp68, sp5C);
        func_020a6e68(spC8, sp9C, spBC);
        func_02001c54(spF8, spC8);
        func_02001ff8(spB0, spF8);
        if (func_ov063_022245cc(func_ov063_02226fa4(temp_r4, var_r5) + 0x1C, 0x12, spB0, M2C_FIELD(arg0, s32 *, 0x1A0)) == 0) {

        } else {
            func_ov063_02224c40(sp54, func_ov063_02226fa4(temp_r4, var_r5) + 0x1C);
            func_020abffc(sp54, 8, -1, 0);
            func_02016c68(sp54);
            if ((func_020b7774(0, 3) != 0) && (var_r5 != 1)) {
                func_ov063_02224c40(sp4C, func_ov063_02226fa4(temp_r4, var_r5) + 0x1C);
                func_ov063_022246b0(sp4C, 8);
                func_02016c68(sp4C);
            }
            func_ov063_02224c40(sp44, func_ov063_02226fa4(temp_r4, var_r5) + 0x1C);
            func_020aced0(sp44);
            func_02016c68(sp44);
            func_ov063_02224c40(sp3C, func_ov063_02226fa4(temp_r4, var_r5) + 0x1C);
            func_020a6b2c(sp34, sp94);
            func_020a7514(sp3C, sp34);
            func_020a6bcc(sp34);
            func_02016c68(sp3C);
            if ((func_020a74d8(func_ov063_02226f9c(arg0 + 0x160, 0)) != 0) &&
                (func_ov063_022249c8(func_ov063_02226fa4(temp_r4, 1) + 0x1C) != 0)) {
                func_020b400c(sp2C, func_ov063_02226f9c(arg0 + 0x160, 0));
                func_02002008(sp28, 0);
                func_02001970(sp24, -0x2000);
                func_02001970(sp20, 0x1C00);
                func_02001c34(spA4, sp28, sp24, sp20);
                func_ov063_02225bac(func_ov063_02226fa4(temp_r4, 1) + 0x1C, sp2C, spA4);
                func_020a2660(sp2C);
                func_ov063_02225af0(func_ov063_02226fa4(temp_r4, 1) + 0x1C, 5, 3);
            }
            func_ov063_02224c40(sp18, func_ov063_02226fa4(temp_r4, var_r5) + 0x1C);
            func_020b400c(sp10, sp94);
            func_020ac968(sp18, sp10, 0x10D00000);
            func_020a2660(sp10);
            func_02016c68(sp18);
            func_ov063_02224c40(sp8, func_ov063_02226fa4(temp_r4, var_r5) + 0x1C);
            func_020a6f74(sp8, 1);
            func_02016c68(sp8);
        }
        var_r5 += 1;
        if (var_r5 < func_ov063_02226fac(temp_r4)) {
            goto loop_7;
        }
    }
    func_020a72ac(sp9C, 0);
    func_ov063_02226fb0(arg0);
    func_020a2660(sp94);
    func_02016c68(sp9C);
    return 1;
}
