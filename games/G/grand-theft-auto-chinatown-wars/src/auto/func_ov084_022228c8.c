/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a14b8();
void func_020a1984();
void func_02001c44();
s32 func_020a74d8();
s32 func_020a17c8();
s32 func_020a6f30();
s32 func_020b7774();
void func_02002008();
void func_02001c34();
void func_020aaaac();
void func_020b778c();
void func_ov084_02222a40();
s32 func_020a1988();
void func_020a20f8();
void func_02001c54();
s32 func_02002010();
void func_02001ff8();
void func_01ff91c0();
s32 func_020b40f4();
s32 func_020bdf8c();
void func_ov084_02221518();
void func_02001970();
s32 func_020a15a0();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

s32 func_ov084_022228c8(s32 arg0, s32 arg1) {
    s32 spA0[3];
    s32 sp94[3];
    s32 sp88[3];
    s32 sp7C[3];
    s32 sp70[3];
    s32 sp64[3];
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp38[5];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 sp8[3];

    func_020a14b8(sp38);
    func_020a1984(&sp2C[2]);
    func_02001c44(spA0);
    func_02001c44(sp94);
    func_02001c44(sp88);
    func_020a1984(&sp2C[1]);
    if (func_020a74d8(&data_021ec67c) == 0) {
        func_020a17c8(sp38);
        return 0;
    }
    if (func_020a6f30(&data_021ec67c) == 0) {
        func_020a17c8(sp38);
        return 0;
    }
    func_02002008(sp20, func_020b7774(0, 0x168));
    func_02002008(&sp20[1], 0);
    func_02002008(&sp20[2], 1);
    func_02002008(sp2C, 0);
    func_02001c34(sp7C, sp2C, &sp20[2], &sp20[1]);
    func_020aaaac(sp7C, sp20, sp88);
    func_02002008(sp14, 0x24);
    func_02002008(&sp14[1], 5);
    func_020b778c(&sp14[2], &sp14[1], sp14);
    func_ov084_02222a40(sp88, &sp14[2]);
    func_020a20f8(sp70, func_020a1988(0));
    func_02001c54(spA0, sp70);
    func_02002010(&spA0[2], 0);
    func_02001ff8(sp58, spA0);
    func_01ff91c0(sp64, sp58, sp88);
    func_02001c54(sp94, sp64);
    func_02002010(&sp94[2], 0);
    func_02002008(&sp8[2], 0);
    if (func_020bdf8c(&data_021ebfe9, sp94, func_020b40f4(&data_021ec67c), arg1, 0, &sp8[2]) == 0) {
        func_020a17c8(sp38);
        return 0;
    }
    func_02001ff8(&sp38[2], arg1);
    func_02001ff8(sp4C, spA0);
    func_ov084_02221518(&sp8[1], sp4C, &sp38[2]);
    func_02001970(sp8, 0x12000);
    if (func_020a15a0(&sp8[1], sp8) != 0) {
        func_020a17c8(sp38);
        return 0;
    }
    func_020a17c8(sp38);
    return 1;
}
