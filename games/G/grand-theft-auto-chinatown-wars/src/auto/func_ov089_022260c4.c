/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov089_022262f0();
void func_02001ff8();
void func_020bf734();
void func_020aa8d0();
void func_020aa800();
void func_020aa758();
void func_020a8108();
void func_020a7edc();
void func_02002008();
void func_020aa9e0();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;

void func_ov089_022260c4(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];

    func_ov089_022262f0(arg0);
    if (arg2 != 0) {
        func_02001ff8(sp54, arg1);
        func_020bf734(sp48, &data_021ebfe9, sp54);
        func_020aa8d0(arg0 + 0x2C0, sp48);
        func_020aa800(sp48);
        func_020aa758(sp30, arg0 + 0x2C0);
        func_02001ff8(sp3C, arg1);
        func_020a8108(&data_021ec7a8, sp3C, 0, 0x4C7, 7, sp30);
        func_020aa800(sp30);
        return;
    }
    func_020a7edc(sp24, &data_021ec7a8, arg1, 1, 1);
    func_020aa8d0(arg0 + 0x2C0, sp24);
    func_020aa800(sp24);
    func_02002008(sp8, 5);
    func_020aa9e0(arg0 + 0x2C0, sp8);
    func_020aa758(spC, arg0 + 0x2C0);
    func_02001ff8(sp18, arg1);
    func_020a8108(&data_021ec7a8, sp18, 0, 0x4C6, 7, spC);
    func_020aa800(spC);
}
