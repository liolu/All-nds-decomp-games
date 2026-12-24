/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a297c();
void func_020a14b8();
void func_02001c44();
void func_020a6cf8();
void func_02001c54();
s32 func_ov070_02226bc4();
s32 func_ov070_02226bbc();
s32 func_ov070_02226b64();
void func_02002008();
void func_02001970();
void func_02001c34();
void func_020a6e68();
void func_020a16e8();
s32 func_020a185c();
s32 func_020a17c8();
void func_02016c68();
s32 func_ov070_02226bd0();
s32 func_ov070_02226bc8();
void func_020a1694();
void func_020bdc44();
void func_020abc28();
s32 func_020a74d8();
s32 func_020a2a14();
void func_020bdbd8();
s32 func_020b40f4();
s32 func_020bdf8c();
void func_02001ff8();
void func_ov070_02226bd4();
s32 func_020a15a0();
s32 func_02016c9c();
s32 func_020bde88();
void func_020abcc4();
void func_02016c74();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

s32 func_ov070_0222676c(s32 arg0) {
    s32 spF4[3];
    s32 spE8[3];
    s32 spDC[3];
    s32 spD0[3];
    s32 spC4[3];
    s32 spB8[3];
    s32 spAC[3];
    s32 spA0[3];
    s32 sp94[3];
    s32 sp88[3];
    s32 sp80[2];
    s32 sp78[2];
    s32 sp74[1];
    s32 sp70[1];
    s32 sp6C[1];
    s32 sp68[1];
    s32 sp64[1];
    s32 sp60[1];
    s32 sp58[2];
    s32 sp50[2];
    s32 sp4C[1];
    s32 sp44[2];
    s32 sp40[1];
    s32 sp3C[1];
    s32 sp38[1];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r5;
    s32 var_r5_2;

    func_020a297c(sp80);
    func_020a14b8(sp78);
    func_02001c44(spF4);
    func_020a6cf8(spE8, arg0 + 0x1C);
    func_02001c54(arg0 + 0xE4, spE8);
    var_r5 = 0;
    if (func_ov070_02226bc4(arg0 + 0x60) > 0) {
        temp_r4 = arg0 + 0x60;
    loop_2:
        if (func_ov070_02226b64(func_ov070_02226bbc(temp_r4, var_r5)) != 0) {
            func_02002008(sp68, 0);
            func_02002008(sp70, 0);
            func_02001970(sp6C, -0x6000);
            func_02001c34(spD0, sp70, sp6C, sp68);
            func_020a6e68(spDC, arg0 + 0x1C, spD0);
            func_02001c54(spF4, spDC);
            func_02001970(sp64, 0x1400);
            func_020a16e8(sp78, spF4, sp64);
            if (func_020a185c(sp78, 1, 0, 0, 1, 1) != 0) {
                func_020a17c8(sp78);
                func_02016c68(sp80);
                return 7;
            }
            func_020a17c8(sp78);
            func_02016c68(sp80);
            return 0;
        }
        var_r5 += 1;
        if (var_r5 >= func_ov070_02226bc4(temp_r4)) {
            goto block_7;
        }
        goto loop_2;
    }
block_7:
    var_r5_2 = 0;
    if (func_ov070_02226bd0(arg0 + 0x24) > 0) {
        temp_r4_2 = arg0 + 0x24;
    loop_9:
        if (func_ov070_02226b64(func_ov070_02226bc8(temp_r4_2, var_r5_2)) != 0) {
            func_020a17c8(sp78);
            func_02016c68(sp80);
            return 8;
        }
        var_r5_2 += 1;
        if (var_r5_2 >= func_ov070_02226bd0(temp_r4_2)) {
            goto block_12;
        }
        goto loop_9;
    }
block_12:
    func_02001970(sp60, 0xF000);
    func_020a1694(sp78, arg0 + 0xE4, sp60);
    func_020bdc44(sp58, &data_021ebfe9, sp78, 0, 0, 1, 1);
    func_020abc28(sp80, sp58);
    func_02016c68(sp58);
    if ((func_020a74d8(sp80) != 0) && (func_020a2a14(sp80, &data_021ec67c) != 0)) {
        func_020a17c8(sp78);
        func_02016c68(sp80);
        return 4;
    }
    func_020bdbd8(sp50, &data_021ebfe9, sp78, 0, 0, 1, 0);
    func_020abc28(sp80, sp50);
    func_02016c68(sp50);
    if ((func_020a74d8(sp80) != 0) && (func_020a2a14(sp80, &data_021ec67c) != 0)) {
        func_020a17c8(sp78);
        func_02016c68(sp80);
        return 3;
    }
    func_02001970(sp4C, 0x23000);
    func_020a1694(sp78, arg0 + 0xE4, sp4C);
    func_020bdbd8(sp44, &data_021ebfe9, sp78, 0, 0, 1, 0);
    func_020abc28(sp80, sp44);
    func_02016c68(sp44);
    if ((func_020a74d8(sp80) != 0) && (func_020a2a14(sp80, &data_021ec67c) != 0)) {
        func_020a17c8(sp78);
        func_02016c68(sp80);
        return 5;
    }
    func_02002008(sp40, 0);
    if (func_020bdf8c(&data_021ebfe9, arg0 + 0xE4, func_020b40f4(arg0 + 0x1C), spF4, 0, sp40) != 0) {
        var_r4 = 0;
        func_02001ff8(spB8, arg0 + 0xE4);
        func_02001ff8(spC4, spF4);
        func_ov070_02226bd4(sp3C, spC4, spB8);
        func_02001970(sp38, 0x19000);
        if ((func_020a15a0(sp3C, sp38) != 0) && (func_02016c9c(spF4, arg0 + 0xE4) != 0)) {
            var_r4 = 1;
        }
        if (var_r4 != 0) {
            func_020a17c8(sp78);
            func_02016c68(sp80);
            return 5;
        }
        goto block_27;
    }
block_27:
    func_02002008(sp34, 0);
    if (func_020bde88(&data_021ebfe9, arg0 + 0xE4, func_020b40f4(arg0 + 0x1C), spF4, sp74, sp34, 0, 0, 0) != 0) {
        var_r4_2 = 0;
        func_02001ff8(spA0, arg0 + 0xE4);
        func_02001ff8(spAC, spF4);
        func_ov070_02226bd4(sp30, spAC, spA0);
        func_02001970(sp2C, 0x19000);
        if ((func_020a15a0(sp30, sp2C) != 0) && (func_02016c9c(spF4, arg0 + 0xE4) != 0)) {
            var_r4_2 = 1;
        }
        if (var_r4_2 != 0) {
            func_020a17c8(sp78);
            func_02016c68(sp80);
            return 6;
        }
        goto block_33;
    }
block_33:
    func_020abcc4(sp24, &data_021ec67c);
    temp_r4_3 = func_020a2a14(sp24, arg0 + 0x1C);
    func_02016c74(sp24);
    if (temp_r4_3 != 0) {
        func_020a17c8(sp78);
        func_02016c68(sp80);
        return 2;
    }
    func_02002008(sp18, 0);
    func_02002008(sp20, 0);
    func_02001970(sp1C, -0x6000);
    func_02001c34(sp88, sp20, sp1C, sp18);
    func_020a6e68(sp94, arg0 + 0x1C, sp88);
    func_02001c54(spF4, sp94);
    func_02001970(sp14, 0x1400);
    func_020a16e8(sp78, spF4, sp14);
    if (func_020a185c(sp78, 1, 0, 0, 1, 1) != 0) {
        func_020a17c8(sp78);
        func_02016c68(sp80);
        return 7;
    }
    func_020a17c8(sp78);
    func_02016c68(sp80);
    return 0;
}
