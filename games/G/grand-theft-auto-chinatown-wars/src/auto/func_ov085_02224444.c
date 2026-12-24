/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020bceb8();
void func_020abc28();
void func_02016c68();
void func_020ad0b8();
void func_020abd84();
void func_020abdb8();
void func_020a719c();
void func_020a723c();
void func_020abf54();
void func_020a6f74();
void func_020ac40c();
void func_020ad15c();
void func_020ac300();
void func_020abffc();
s32 func_ov085_02222950();
void func_020ac2f0();
void func_020ad218();
void func_020ad208();
void func_020a6b2c();
void func_020a7e60();
void func_020aa8d0();
void func_020aa800();
void func_020a6bcc();
void func_020aa758();
void func_02002008();
void func_020a7f1c();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;

void func_ov085_02224444(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];

    func_020bceb8(sp14, &data_021ebfe9, 0x13, 0);
    func_020abc28(arg0 + 0x1C, sp14);
    func_02016c68(sp14);
    func_020ad0b8(arg0 + 0x1C, 0x1B, 0x1B);
    func_020abd84(arg0 + 0x1C, arg1, 1);
    func_020abdb8(arg0 + 0x1C, arg2);
    func_020a719c(arg0 + 0x1C, 0);
    func_020a723c(arg0 + 0x1C, 1);
    func_020abf54(arg0 + 0x1C, 0xC8);
    func_020a6f74(arg0 + 0x1C, 1);
    func_020ac40c(arg0 + 0x1C, 0);
    func_020ad15c(arg0 + 0x1C, 0, 0xB);
    func_020ac300(arg0 + 0x1C, 0);
    func_020abffc(arg0 + 0x1C, 8, -1, 0);
    func_020ac2f0(arg0 + 0x1C, func_ov085_02222950(0x28));
    func_020ad218(arg0 + 0x1C, 0xF);
    func_020ad208(arg0 + 0x1C, 0x32);
    func_020a6b2c(spC, arg0 + 0x1C);
    func_020a7e60(sp28, &data_021ec7a8, spC, 4, 1);
    func_020aa8d0(arg0 + 0x28, sp28);
    func_020aa800(sp28);
    func_020a6bcc(spC);
    func_020aa758(sp1C, arg0 + 0x28);
    func_02002008(sp8, 1);
    func_020a7f1c(&data_021ec7a8, sp1C, 5, 0, sp8, 0);
    func_020aa800(sp1C);
}
