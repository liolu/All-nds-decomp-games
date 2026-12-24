/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_020a6cf8(...);
void func_020c032c(...);
void func_02001c54(...);
void func_020a7edc(...);
void func_020aa8d0(...);
void func_020aa800(...);
s32 func_020aa570(...);
void func_020aa758(...);
void func_02002008(...);
void func_020a7f1c(...);
void func_020bf9f0(...);
void func_020aa740(...);
void func_02001ff8(...);
void func_020a8108(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_ov039_0222515c(s32 arg0) {
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];

    func_020a6cf8(sp3C, &data_021ec67c);
    func_020c032c(sp48, &data_021ebfe9, sp3C, 1);
    func_02001c54(arg0 + 0x150C, sp48);
    func_020a7edc(sp30, &data_021ec7a8, arg0 + 0x150C, 1, 1);
    func_020aa8d0(arg0 + 0x14E8, sp30);
    func_020aa800(sp30);
    if (func_020aa570(arg0 + 0x14E8) != 0) {
        func_020aa758(sp24, arg0 + 0x14E8);
        func_02002008(sp8, 1);
        func_020a7f1c(&data_021ec7a8, sp24, 7, 2, sp8, 0);
        func_020aa800(sp24);
    }
    func_020bf9f0(&data_021ebfe9, 1, 1);
    func_020aa740(spC);
    func_02001ff8(sp18, arg0 + 0x150C);
    func_020a8108(&data_021ec7a8, sp18, 0, 0x4CA, 7, spC);
    func_020aa800(spC);
}
}
