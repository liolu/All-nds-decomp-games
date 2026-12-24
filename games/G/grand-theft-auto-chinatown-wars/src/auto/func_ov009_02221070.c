/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02016cf0();
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a6d30();
void func_020b40d4();
void func_020b8824();
void func_020a6f74();
void func_020bd22c();
void func_020a68dc();
void func_02016cf4();
void func_020a6b2c();
void func_02002008();
void func_02001970();
void func_02001c34();
void func_020a6fc0();
void func_020a6bcc();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov009_022238ec;

void func_ov009_02221070(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp54[3];
    s32 sp48[3];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp14[2];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];

    func_02016cf0(arg0, &data_ov009_022238ec);
    func_020bcfa0(sp40, &data_021ebfe9, arg1, 0, 1, 0);
    func_020b785c(arg0 + 0x1C, sp40);
    func_02016c74(sp40);
    func_020a6d30(arg0 + 0x1C, arg2, 1, 0);
    func_020b40d4(arg0 + 0x1C, arg3);
    func_020b8824(arg0 + 0x1C, arg4);
    func_020a6f74(arg0 + 0x1C, 1);
    func_020bd22c(sp38, &data_021ebfe9, 0xCF, 0);
    func_020a68dc(arg0 + 0x24, sp38);
    func_02016cf4(sp38);
    func_020bd22c(sp30, &data_021ebfe9, 0xD0, 0);
    func_020a68dc(arg0 + 0x2C, sp30);
    func_02016cf4(sp30);
    func_020a6b2c(sp28, arg0 + 0x1C);
    func_02002008(sp24, 0);
    func_02001970(sp20, -0x7000);
    func_02001970(sp1C, 0x1000);
    func_02001c34(sp54, sp24, sp20, sp1C);
    func_020a6fc0(arg0 + 0x24, sp28, sp54, 2);
    func_020a6bcc(sp28);
    func_020a6b2c(sp14, arg0 + 0x24);
    func_02002008(spC, -3);
    func_02002008(sp10, 0);
    func_02001970(sp8, 0x4800);
    func_02001c34(sp48, sp10, spC, sp8);
    func_020a6fc0(arg0 + 0x2C, sp14, sp48, 2);
    func_020a6bcc(sp14);
}
