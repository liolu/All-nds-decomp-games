/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_02001c44(...);
void func_020a14b8(...);
s32 func_020a6f30(...);
void func_02002008(...);
void func_02001970(...);
void func_02001c34(...);
s32 func_020a17c8(...);
void func_020b778c(...);
s32 func_02001960(...);
s32 func_020b7774(...);
void func_ov100_02220d28(...);
void func_02001ff8(...);
void func_020a6e68(...);
void func_01ff91c0(...);
void func_02001c54(...);
s32 func_020bde88(...);
s32 func_020a29f4(...);
void func_020a1694(...);
void func_020bd7d8(...);
s32 func_020a2b10(...);
void func_02016c74(...);
s32 func_020be358(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_ov100_0222486c(s32 arg0, s32 arg1) {
    s32 spDC[3];
    s32 spD0[3];
    s32 spC4[3];
    s32 spB8[3];
    s32 spAC[3];
    s32 spA0[3];
    s32 sp9C[1];
    s32 sp94[2];
    s32 sp90[1];
    s32 sp8C[1];
    s32 sp88[1];
    s32 sp84[1];
    s32 sp80[1];
    s32 sp7C[1];
    s32 sp78[1];
    s32 sp74[1];
    s32 sp70[1];
    s32 sp6C[1];
    s32 sp68[1];
    s32 sp64[1];
    s32 sp60[1];
    s32 sp5C[1];
    s32 sp58[1];
    s32 sp54[1];
    s32 sp50[1];
    s32 sp4C[1];
    s32 sp48[1];
    s32 sp44[1];
    s32 sp40[1];
    s32 sp3C[1];
    s32 sp38[1];
    s32 sp30[2];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 temp_r5;

    func_02001c44(spDC);
    func_02001c44(spD0);
    func_020a14b8(sp94);
    if ((func_020a6f30(arg1 + 0x1C) == 0) || (func_020a6f30(&data_021ec67c) == 0)) {
        func_02002008(sp88, -0x63);
        func_02001970(sp90, 0);
        func_02001970(sp8C, 0);
        func_02001c34(arg0, sp90, sp8C, sp88);
        func_020a17c8(sp94);
        return;
    }
    func_02002008(sp7C, 0x1E);
    func_02002008(sp80, 0);
    func_020b778c(sp84, sp80, sp7C);
    func_02001960(spDC, sp84);
    func_02002008(sp70, 0x1E);
    func_02002008(sp74, 0);
    func_020b778c(sp78, sp74, sp70);
    func_02001960(&spDC[1], sp78);
    if (func_020b7774(0, 0x64) < 0x32) {
        func_ov100_02220d28(sp6C, spDC);
        func_02001960(spDC, sp6C);
    }
    if (func_020b7774(0, 0x64) < 0x32) {
        func_ov100_02220d28(sp68, &spDC[1]);
        func_02001960(&spDC[1], sp68);
    }
    func_02001970(sp64, 0);
    func_02001960(&spDC[2], sp64);
    func_02002008(sp58, 0);
    func_02002008(sp5C, -0x46);
    func_02002008(sp60, 0);
    func_02001c34(spA0, sp60, sp5C, sp58);
    func_02001ff8(spB8, spDC);
    func_020a6e68(spAC, arg1 + 0x1C, spA0);
    func_01ff91c0(spC4, spB8, spAC);
    func_02001c54(spDC, spC4);
    func_02002008(sp54, 0);
    if (func_020bde88(&data_021ebfe9, spDC, 0, spD0, sp9C, sp54, 0, 0, 0) == 0) {
        func_02002008(sp48, -0x63);
        func_02001970(sp50, 0);
        func_02001970(sp4C, 0);
        func_02001c34(arg0, sp50, sp4C, sp48);
        func_020a17c8(sp94);
        return;
    }
    if (func_020a29f4(spDC, spD0) != 0) {
        func_02002008(sp3C, -0x63);
        func_02001970(sp44, 0);
        func_02001970(sp40, 0);
        func_02001c34(arg0, sp44, sp40, sp3C);
        func_020a17c8(sp94);
        return;
    }
    func_02002008(sp38, 0xA);
    func_020a1694(sp94, spDC, sp38);
    func_020bd7d8(sp30, &data_021ebfe9, sp94, 1, 1);
    temp_r5 = (s32) (func_020a2b10(sp30));
    func_02016c74(sp30);
    if (temp_r5 != 0) {
        func_02002008(sp24, -0x63);
        func_02001970(sp2C, 0);
        func_02001970(sp28, 0);
        func_02001c34(arg0, sp2C, sp28, sp24);
        func_020a17c8(sp94);
        return;
    }
    func_02001970(sp20, 0xA000);
    if (func_020be358(&data_021ebfe9, spD0, sp20, 0) != 0) {
        func_02002008(sp14, -0x63);
        func_02002008(sp18, 0);
        func_02002008(sp1C, 0);
        func_02001c34(arg0, sp1C, sp18, sp14);
        func_020a17c8(sp94);
        return;
    }
    func_02001ff8(arg0, spD0);
    func_020a17c8(sp94);
}
}
